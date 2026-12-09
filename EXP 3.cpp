#include <iostream>
using namespace std;


class SecurityCamera {
public:
    void showCamera() {
        cout << "Security Camera is active." << endl;
    }
};


class VoiceAssistant {
public:
    void giveCommand() {
        cout << "Voice Assistant: How can I help you?" << endl;
    }
};


class SmartHomeDevice : public SecurityCamera, public VoiceAssistant {
public:
    void showDevice() {
        cout << "Smart Home Device is ON." << endl;
    }
};

int main() {
    SmartHomeDevice device;

    device.showDevice();
    device.showCamera();
    device.giveCommand();

    return 0;
}
