#include <vector>
using namespace std;

struct Fragment {
	int length;
	int offset;
};

vector <Fragment> fragmentPacket(int packetLength, const vector<int>& pathMTUs) {
	vector <Fragment> res;
	int minMTU = *min_element(pathMTUs.begin(), pathMTUs.end());
	int dataLen = packetLength - 20; 
	int maxDate = minMTU - 20;

	int offset = 0;
	while (dataLen > 0) {
		Fragment f;
		int currData = min(dataLen, maxDate);
		f.length = currData + 20;
		f.offset = offset/8;
		res.push_back(f);
		dataLen -= currData;
		offset += currData;
	}
	return res;
}