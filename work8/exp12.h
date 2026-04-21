int is_in_net(unsigned char* ip, unsigned char* net, unsigned char* mask) {
	for (int i = 0; i < 4; ++i) {
		if ((ip[i] & mask[i]) != (net[i] & mask[i])) {
			return 0;
		}
	}
	return 1;
}
int classwise(unsigned char* ip) {
	if (ip[0] < 128) {
		return 0;
	} else if (ip[0] < 192) {
		return 1;
	} else if (ip[0] < 224) {
		return 2;
	} else if (ip[0] < 240) {
		return 3;
	} else {
		return 4;
	}
}