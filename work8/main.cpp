#include <iostream>
#include "exp3.h"
#include "exp12.h"
using namespace std;

int main() {
    unsigned char ip[] = { 192,168,1,10 };
    unsigned char net[] = { 192,168,1,0 };
    unsigned char mask[] = { 255,255,255,0 };
    //第1题
    cout << "Is in Net?  " << (is_in_net(ip, net, mask) == 1 ? "Yes" : "No") << endl;
    // 第2题
    cout << "Class :" << classwise(ip) << endl;
	//第3题
    vector<int> mtu = { 1500, 800, 500 };
    auto fragments = fragmentPacket(24576, mtu);
	for (auto i : fragments) {
        cout << "Fragment length: " << i.length << ", offset: " << i.offset << endl;
    }

    return 0;
}