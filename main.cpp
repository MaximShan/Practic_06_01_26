#include <iostream>

namespace CounterSystem {

	
	static int totalCalls{ 0 };
	static int incrementCount{ 0 };
	
	void increment() {
		
		totalCalls++;
		incrementCount++;
		static int internalCounter{ 0 };
		internalCounter++;
		std::cout << internalCounter << std::endl;
	}
	
	void showStats() {
		std::cout << incrementCount << std::endl;
		std::cout << totalCalls << std::endl;
	}

	namespace Advanced {
		void resetAll() {
			totalCalls = 0;
			incrementCount = 0;
			std::cout << "All counts are reseted." << std::endl;
		}
	}
}

void testScope() {
	int autoVar{ 0 };
	static int staticVar{ 0 };
	autoVar++;
	staticVar++;
	std::cout << "local var = " << autoVar << std::endl;
	std::cout << "static var = " << staticVar << std::endl;
}

int main() {

	CounterSystem::increment();
	CounterSystem::increment();
	CounterSystem::increment();
	CounterSystem::increment();
	CounterSystem::increment();
	CounterSystem::showStats();

	int size;
	std::cout << "Input size of arr: ";
	std::cin >> size;

	int* arr = new int[size];

	for (int i = 0; i < size; i++) {
		arr[i] = i;
	}
	for (int i = 0; i < size; i++)
		std::cout << "arr[" << i << "] = " << arr[i] << std::endl;

	delete[] arr;

	testScope();
	testScope();
	testScope();

	
	CounterSystem::Advanced::resetAll();
	CounterSystem::showStats();

	return 0;
}