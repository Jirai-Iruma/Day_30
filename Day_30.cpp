#include <iostream>


typedef struct Node {
	int m_top = 0;
	int m_stack[10] = { 0 };

	void push(int value) {
		m_stack[m_top] = value;
		m_top++;
	}
	int size() {
		return m_top;
	}
};

int practice_1() {
	//.empty .push .pop .top .size
	Node pileA;
	Node pileB;
	
	
	int x;
	int y;
	pileA.push(11);
	pileA.push(3);
	pileA.push(7);


	pileB.push(7);
	pileB.push(3);
	pileB.push(11);


	y = pileB.size();
	x = pileA.size();
	if (x != y) {
		std::cout << "They are not equal in reverse " << "\n";
	}
	else {
		bool reverse = true;
		for (int every = 0; every < x; ++every) {
			if (pileA.m_stack[every] != pileB.m_stack[x - 1 - every]) {
				reverse = false;
				break;
			}
		}
		if (reverse) {
			std::cout << "They are equal in reverse" << "\n";
		}
		else {
			std::cout << "They are not equal" << "\n";
		}
	}


	return 0;

}

int main() {
	Node all;
	Node even;
	Node odd;

	all.push(2);
	all.push(3);
	all.push(5);
	all.push(8);
	all.push(4);
	all.push(1);

	int x = all.size();
	for (int every = 0; every < x; ++every) {
		all.m_stack[every] % 2 ==0 ? even.push(all.m_stack[every]) : odd.push(all.m_stack[every]);
	}

	int y = odd.size();
	for (int every = 0; every < y; ++every) {
		std::cout << "odd = " << odd.m_stack[every] << "\n";
	}

	int z = even.size();
	for (int every = 0; every < z; ++every) {
		std::cout << "even = " << even.m_stack[every] << "\n";
	}



	for (int every = 0; every < x; ++every) {
		if (all.m_stack[every] % 2 == 0) {
			std::cout << "even = " << all.m_stack[every] << "\n";
		}
		else {
			std::cout << "odd = " << all.m_stack[every] << "\n";
		}
	}
	return 0;
}