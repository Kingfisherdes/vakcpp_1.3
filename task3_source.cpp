#include <iostream>
int main ()
{
    int sex, age, zodiak;

    // Приветствие пользователю
    std::cout << "\n";
    std::cout << "***Гороскоп от Виктора***" << std::endl;
    std::cout << "\n";
    std::cout << "Приветствую!" << std::endl;
    std::cout << "\n";
    std::cout << "Нажмите Enter, чтобы продолжить" << std::endl;
    std::cin.get();

    // Узнаем пол
    std::cout << "Выберите Ваш пол:" << std::endl;
    std::cout << "\n";
    std::cout << "[1] Мужской\n[2] Женский";
    std::cout << "\n";
    std::cout << "\n";
    std::cin >> sex;
    if ((sex > 2) || (sex < 1)) {
        std::cout << "Неправильное значение, закройте программу и попробуйте снова";
        exit(0);
    }
    std::cout << "\n";
    std::cout << "Спасибо! Продолжаем" << std::endl;

    // Узнаем возраст
    std::cout << "\n";
    std::cout << "Напишите Ваш возраст: ";
    std::cin >> age;
    std::cout << "\n";
    if ((age <= 0) || (age > 120)) {
        std::cout << "Неправильное значение, закройте программу и попробуйте снова";
        exit(0);
    }
    if (age < 16) {
        std::cout << "Вы слишком юны, закройте программу";
        exit(0);
    }
    std::cout << "Спасибо! Продолжаем" << std::endl;

    // Узнаем знак зодиака
    std::cout << "\n";
    std::cout << "Выберите Ваш знак зодиака: " << std::endl;
    std::cout << "\n";
    std::cout << "[1] Овен (Aries): 21 марта — 19 апреля" << std::endl;
    std::cout << "[2] Телец (Taurus): 20 апреля — 20 мая" << std::endl;
    std::cout << "[3] Близнецы (Gemini): 21 мая — 21 июня" << std::endl;
    std::cout << "[4] Рак (Cancer): 22 июня — 22 июля" << std::endl;
    std::cout << "[5] Лев (Leo): 23 июля — 22 августа" << std::endl;
    std::cout << "[6] Дева (Virgo): 23 августа — 22 сентября" << std::endl;
    std::cout << "[7] Весы (Libra): 23 сентября — 23 октября" << std::endl;
    std::cout << "[8] Скорпион (Scorpio): 24 октября — 21 ноября" << std::endl;
    std::cout << "[9] Стрелец (Sagittarius): 22 ноября — 21 декабря" << std::endl;
    std::cout << "[10] Козерог (Capricorn): 22 декабря — 20 января" << std::endl;
    std::cout << "[11] Водолей (Aquarius): 21 января — 20 февраля" << std::endl;
    std::cout << "[12] Рыбы (Pisces): 21 февраля — 20 марта" << std::endl;
    std::cout << "\n";
    std::cin >> zodiak;
    if ((zodiak < 1) || (zodiak > 12)) {
        std::cout << "Вы ввели неверное число! Закройте программу и попробуйте снова";
        exit(0);
    }
    std::cout << "\n";

    // Контейнер предсказаний
    if ((sex==1)&&(age < 40)&&((zodiak==4)||(zodiak==8)||(zodiak==12))) {
        std::cout << "Спасибо! Ваш гороскоп: " << std::endl;
        std::cout << "Сегодня очень плодотворный день. Можно добиться того, что прежде казалось почти невозможным." << std::endl;
        std::cout << "\n";
        exit(0);
    }
    else {
        if ((sex==2)&&((age>=15)||(age<=30))&&((zodiak==2)||(zodiak==6)||(zodiak==10))) {
        std::cout << "Спасибо! Ваш гороскоп: " << std::endl;
        std::cout << "Сегодняшний вечер подходит для общения с друзьями, проведения домашних праздников и импровизированных вечеринок.\nБудет не только весело, но и интересно: найдётся дело, которое увлечёт всех." << std::endl;
        std::cout << "\n";
        exit(0);
        }
     }
        std::cout << "Спасибо! Гороскоп для Вас находится в разработке. Приходите чуточку позже ;)" << std::endl;
        std::cout << "\n";
    return 0;
}