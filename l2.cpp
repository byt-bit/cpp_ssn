#include <iostream>
#include <cstdlib>
#include <cmath>


//вывести числа от 1 до 5
void ten()
{
    for (int i = 1; i < 11; i++)
    {
        std::cout << i << "\t";
    }
}


//вывести первые пять нечетные числа
void nechet()
{
    int counter{0};
    for (int i = 1; i < 20; i++)
    {
        if (i % 2 == 1)
        {
            std::cout<< i;
            counter++;
            if (counter>=5)
            {
                break;
            }
        }
    }
}


//вывести числа с отатком деления 3, количество указывает пользователь
void natree()
{
    int counter{0};
    int kolvo;
    int i{0};

    std::cout << "Введите количество цифр: ";
    std::cin >> kolvo;

    while(counter != kolvo)
    {
        i++;
        if (i % 4 == 3)
        {
            std::cout<< i << "\t";
            counter++;
            if (counter>=kolvo)
            {
                break;
            }
        }
    }
}


//Числа фибоначи начианя с 1
void fibonacha()
{
    int n1{0};
    int n2{1};

    int n3{1};
    int vvod;
    std::cout << "Введите количество цифр: ";
    std::cin >> vvod;

    if (vvod<=0)
    {
        return;
    }

    if (vvod<=1)
    {
        std::cout << '0';
    }

    std::cout << n2 << ' ';

    for (int i=3; i <= vvod; i++)
    {

        int n3 = n1 + n2;
        std::cout << n3 << ' ';
        n1 = n2;
        n2 = n3;
    }
}


void binom()
{
    int n;
    std::cout<<"Введите количество элементов: ";
    std::cin >> n;
    int bnm[n + 1];
    int k{0};

    bnm[0] = 1;
    std::cout << bnm[0];

    while(k<n)
    {
        bnm[k+1]=bnm[k]*(n-k)/(k+1);
        std::cout << " "<< bnm[k+1];
        k++;
    }
    std::cout<<std::endl;
}

void Konvert1()
{
    double km;
    std::cout << "ВВедите килметры и метры: ";
    std::cin >> km;
    //В одной миле 1609,34 метров или 5280 футов
    double sM{km * 100000};
    double mL{sM / 160934};
    double fT{mL * 5280};
    double km2{km*1000};
    int km3{int(km2)};
    int cml{fT/5280};
    double ostFt{(mL-cml)*5280};

    std::cout << km << " Километров это " << std::round(mL*100)/100 <<" миль"<<std::endl;
    std::cout << int(km*1000)/1000 << " километров и "<< km3%1000 << " метрa это " << cml <<" миль и "<< ostFt << " футов";
    //по желанию еще можно добавть перевод остатка от футов в дюймы

}

int main()
{
    system("chcp 1251 > nul");

    Konvert1();

    system("pause > nul");

    return 0;
}
