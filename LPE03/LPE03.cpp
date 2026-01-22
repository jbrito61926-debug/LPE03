#include <iostream>
void saludar(int veces) // procedimiento libre, no dentro de ninguna clase
{
	for (int i = 0; i < veces; ++i)
		std::cout << "Hola\n";
}
	int main()
	{
		int n;
	std::cout << "¿Cuántas veces quieres saludar? ";
	std::cin >> n;
	saludar(n);
	return 0;
}