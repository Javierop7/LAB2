/**
#include <iostream>
using namespace std;

int main() {
    string texto1, texto2;
    cout << "Escriba el primer texto: ";
    cin >> texto1;
    cout << "Escriba el segundo texto: ";
    cin >> texto2;
    cout << texto1 << " " << texto2;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    string nombre;
    cout << "Escriba su nombre: ";
    cin >> nombre;
    cout << "Hola " << nombre;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    float numero;
    cout << "Escriba un numero: ";
    cin >> numero;
    cout << "El cuadrado es: " << numero * numero;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    float a, b;
    cout << "Digite un numero: ";
    cin >> a;
    cout << "Digite otro numero: ";
    cin >> b;
    cout << "La suma es: " << a + b;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    cout << -5 + 8 * 6 << endl;
    cout << (55 + 9) % 9 << endl;
    cout << 20 + -3 * 5 / 8 << endl;
    cout << 5 + 15 / 3 * 2 - 8 % 3 << endl;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    float x, y;
    cout << "Escriba el primer numero: ";
    cin >> x;
    cout << "Escriba el segundo numero: ";
    cin >> y;

    cout << "Suma: " << x + y << endl;
    cout << "Resta: " << x - y << endl;
    cout << "Multiplicacion: " << x * y << endl;
    cout << "Division: " << x / y << endl;
    cout << "Residuo: " << (int)x % (int)y << endl;

    return 0;
}
#include <iostream>
using namespace std;

int main() {
    float numero;
    cout << "Escriba un numero decimal: ";
    cin >> numero;

    int entero = (int)numero;
    float decimal = numero - entero;

    cout << "Parte entera: " << entero << endl;
    cout << "Parte decimal: " << decimal << endl;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    float n1, n2, n3, n4, n5, nota;
    cout << "Nota 1: ";
    cin >> n1;
    cout << "Nota 2: ";
    cin >> n2;
    cout << "Nota 3: ";
    cin >> n3;
    cout << "Nota 4: ";
    cin >> n4;
    cout << "Nota 5: ";
    cin >> n5;

    nota = n1 * 0.15 + n2 * 0.20 + n3 * 0.15 + n4 * 0.30 + n5 * 0.20;
    cout << "La nota final es: " << nota;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    float valor, iva, total;
    cout << "Digite el valor de la venta: ";
    cin >> valor;

    iva = valor * 0.19;
    total = valor + iva;

    cout << "Valor original: " << valor << endl;
    cout << "IVA: " << iva << endl;
    cout << "Total con IVA: " << total << endl;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    float radio, area, perimetro;
    const float PI = 3.1416;

    cout << "Digite el radio: ";
    cin >> radio;

    area = PI * radio * radio;
    perimetro = 2 * PI * radio;

    cout << "Area: " << area << endl;
    cout << "Perimetro: " << perimetro << endl;
    return 0;
}







*/

