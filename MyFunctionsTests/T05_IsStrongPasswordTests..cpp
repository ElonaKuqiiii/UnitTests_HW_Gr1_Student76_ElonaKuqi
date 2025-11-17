#include "pch.h"
#include <gtest/gtest.h>
#include "../MyFunctions/T05_IsStrongPassword.h"

using namespace std;

namespace PasswordTests
{
    const int N = 76;   
    const int minLength = 10;



    TEST(IsStrongPassword, ValidPassword)
    {
        EXPECT_TRUE(IsStrongPassword("Abcdef123G", N));
        
    }

    TEST(IsStrongPassword, TooShort)
    {
        EXPECT_FALSE(IsStrongPassword("Ab1eG", N));
       
    }

    TEST(IsStrongPassword, MissingUppercase)
    {
        EXPECT_FALSE(IsStrongPassword("abcdef1234", N));
       
    }

    TEST(IsStrongPassword, MissingDigit)
    {
        EXPECT_FALSE(IsStrongPassword("AbcdefGhij", N));
       
    }

    TEST(IsStrongPassword, SpecialNotRequiredForEvenN)
    {
        EXPECT_TRUE(IsStrongPassword("Abcdef12Hi", N));
       
    }

    TEST(IsStrongPassword, MultipleFailures)
    {
        EXPECT_FALSE(IsStrongPassword("abcdefghi", N));
        
    }

    

    struct PwdCase
    {
        string pwd;
        bool expected;
    };

    class PasswordParamTest : public ::testing::TestWithParam<PwdCase> {};

    TEST_P(PasswordParamTest, ParameterizedPasswords)
    {
        PwdCase c = GetParam();
        EXPECT_EQ(IsStrongPassword(c.pwd, N), c.expected);
    }

    INSTANTIATE_TEST_CASE_P(
        PasswordBonus,
        PasswordParamTest,
        ::testing::Values(
            PwdCase{ "Abcdef123G", true }, 
            PwdCase{ "Abcdefghij", false },   
            PwdCase{ "abcdef1234", false },   
            PwdCase{ "Abcdef12Hi", true },   
            PwdCase{ "ABCDE12345", true },   
            PwdCase{ "Ab1eG",      false }    
        )
    );

} 
