#include <opencv2/opencv.hpp>
#include <iostream>

int main() {
    // 웹캠 열기 (기본 카메라: device 0)
    cv::VideoCapture cap(0);
    if (!cap.isOpened()) {
        std::cerr << "웹캠을 열 수 없습니다." << std::endl;
        return -1;
    }

    cv::QRCodeDetector qrDecoder;

    while (true) {
        cv::Mat frame;
        cap >> frame;
        if (frame.empty()) break;

        std::string data;
        std::vector<cv::Point> bbox;
        data = qrDecoder.detectAndDecode(frame, bbox);

        if (!data.empty()) {
            // QR 코드 영역 시각화
            if (bbox.size() == 4) {
                for (int i = 0; i < 4; ++i) {
                    cv::line(frame, bbox[i], bbox[(i+1)%4], cv::Scalar(0,255,0), 2);
                }
            }
            // 인식된 데이터 출력
            cv::putText(frame, data, bbox[0], cv::FONT_HERSHEY_SIMPLEX, 0.8, cv::Scalar(255,0,0), 2);
            std::cout << "QR 코드 내용: " << data << std::endl;
        }

        cv::imshow("QR 인식", frame);
        if (cv::waitKey(10) == 27) break; // ESC 키 누르면 종료
    }

    cap.release();
    cv::destroyAllWindows();
    return 0;
}

