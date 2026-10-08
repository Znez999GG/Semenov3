#include <iostream> 
#include <Windows.h>
int main()
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);

	double options;
	double summa = 0;
	double quantity;
	double price;
	double lucsok = 0;
	double sumprice = 0;
	double sumprice1;

	double totalskid = 0;
	double skid = 0;
	while (true)

	{
		std::cout << "выберите в какой раздел товаров вы пойдете\n";
		std::cout << "1 - фруктовые, 2 - овощные, 3 - чаи. завершить покупки - 0\n";
		std::cin >> options;
		if (options == 1)
		{
			while (true)
			{
				system("cls");
				std::cout << "\nвыбери какой сок ты хочешь \n яблочный - 1, апельсиновый - 2, абрикосовый - 3, грушевый - 4, покинуть раздел фруктовых - 0\n";
				std::cin >> options;
				if (options >= 1 && options <= 4) {
					std::cout << "сколько банок сока ты хочешь взять\n";
					std::cin >> quantity;
					price = 100 + (options * 10);
					summa = summa + (price * quantity);
					system("cls");
				}
				else if (options == 0)
				{
					system("cls");
					break;
				}
			}
		}
		else if (options == 2)
		{
			while (true)
			{

				std::cout << "\nвыбери какой сок ты хочешь \n томатный - 1, луковый - 2, огуречный - 3, покинуть раздел фруктовых - 0\n";
				std::cin >> options;
				if (options >= 1 && options <= 3) {
					std::cout << "сколько банок сока ты хочешь взять\n";
					std::cin >> quantity;
					price = 80 + (options * 10);
					summa = summa + (price * quantity);
					if (options == 2)
					{
						lucsok = lucsok + quantity;
						while (lucsok >= 4)
						{
							lucsok = lucsok - 4;
							totalskid = totalskid + price;
							summa = summa - price;
							system("cls");
						}
					}
				}
				else if (options == 0)
				{
					system("cls");
					break;
				}
			}
		}
		else if (options == 3)
		{
			while (true){
				std::cout << "\nвыбери какой чая ты хочешь \n чесночный - 1, петрушевый - 2, покинуть раздел фруктовых - 0\n";
				std::cin >> options;
				if (options >= 1 && options <= 2)
				{
					std::cout << "сколько банок чая ты хочешь взять\n";
					std::cin >> quantity;
					price = 90 + (options * 10);
					sumprice = price * quantity;
					if (options == 2 && quantity >= 3)
					{
						sumprice1 = sumprice / 20;
						sumprice = sumprice - sumprice1;
						totalskid = totalskid + sumprice1;
						summa = summa + sumprice;
						system("cls");
					}
					else
					{
						system("cls");
						summa = summa + sumprice;
					}
				}
				else if (options == 0)
				{
					break;
				}
			}
		}
		else if (options == 0)
		{
			system("cls");
			break;
		}
		else
		{
			system("cls");
		}
	}
	if (summa >= 1000)
	{
		system("cls");
		skid = summa * 13 / 100;
		summa = summa - skid;
		totalskid = totalskid + skid;
		std::cout << "\nитоговая сумма" << summa << "\n";
		std::cout << "итоговая скидка" << totalskid;
	}
	else
	{
		system("cls");
		std::cout << "\nитоговая сумма " << summa << "\n";
		std::cout << "итоговая скидка " << totalskid;
	}
}

