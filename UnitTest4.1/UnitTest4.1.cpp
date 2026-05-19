#include "pch.h"
#include "CppUnitTest.h"
#include "../PR4.1/LinearList.h"
#include "../PR4.1/List.h"
#include "../PR4.1/LinearList.cpp"
#include "../PR4.1/List.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest41
{
	TEST_CLASS(UnitTest41)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            LinearList list;

            list.insert(10);
            list.insert(20);
            list.insert(30);

            stringstream buffer;
            streambuf* oldCout = cout.rdbuf(buffer.rdbuf());

            list.print();

            cout.rdbuf(oldCout);

            Assert::AreEqual(
                string("Linear list: 10 20 30 \n"),
                buffer.str()
            );
        }
	};
}
