#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

extern "C" {
#include "../RPSGame/rps.h"
}

namespace RPSGameTests
{
    TEST_CLASS(RPSGameTests)
    {
    public:
        //0 means PlayerB wins, 1 means PlayerA wins, 2 means Tie
        TEST_METHOD(TestRockBeatsScissor)
        {
            Assert::AreEqual(0, RPSGame("Scissor", "Rock"));
            Assert::AreEqual(1, RPSGame("Rock", "Scissor"));
        }
        TEST_METHOD(TestForTies)
        {
            Assert::AreEqual(2, RPSGame("Scissor", "Scissor"));
            Assert::AreEqual(2, RPSGame("Rock", "Rock"));
            Assert::AreEqual(2, RPSGame("Paper", "Paper"));
        }
        TEST_METHOD(TestSicssorBeatsPaper)
        {
            Assert::AreEqual(1, RPSGame("Scissor", "Paper"));
            Assert::AreEqual(0, RPSGame("Paper", "Scissor"));

        }
        TEST_METHOD(TestPaperBeatsRock)
        {
            Assert::AreEqual(0, RPSGame("Rock", "Paper"));
            Assert::AreEqual(1, RPSGame("Paper", "Rock"));

        }
    };
}