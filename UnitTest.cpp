#include <gtest/gtest.h>
#include "Money.h"

// Тест 1: Перевірка ініціалізації та коректності даних
TEST(MoneyTest, Initialization) {
    Money m;
    // Дані: 10 грн, 50 коп. Має бути true
    EXPECT_TRUE(m.Init(10, 50));
    EXPECT_EQ(m.getHryvnia(), 10);
    EXPECT_EQ(m.getKopecks(), 50);

    // Дані: -5 грн. Має бути false (валідація)
    EXPECT_FALSE(m.Init(-5, 20));
}

// Тест 2: Перевірка віднімання
TEST(MoneyTest, Subtraction) {
    Money m1, m2;
    m1.Init(100, 50); // 100,50
    m2.Init(40, 60);  // 40,60
    
    Money result = Money::Subtract(m1, m2);
    // Очікуємо: 59 грн 90 коп
    EXPECT_EQ(result.getHryvnia(), 59);
    EXPECT_EQ(result.getKopecks(), 90);
}

// Тест 3: Перевірка множення на дробове число
TEST(MoneyTest, Multiplication) {
    Money m1;
    m1.Init(10, 0); // 10,00
    
    Money result = Money::Multiply(m1, 2.5);
    // Очікуємо: 25 грн 0 коп
    EXPECT_EQ(result.getHryvnia(), 25);
    EXPECT_EQ(result.getKopecks(), 0);
}

// Тест 4: Перевірка порівняння
TEST(MoneyTest, Comparison) {
    Money m1, m2;
    m1.Init(50, 0);
    m2.Init(20, 0);
    
    EXPECT_TRUE(Money::IsGreater(m1, m2));
    EXPECT_FALSE(Money::IsEqual(m1, m2));
}