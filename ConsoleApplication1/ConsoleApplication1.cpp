#include<iostream>  
#include <limits>

using namespace std;
class elefante
{
public:
    static int length;
    int a;
    int b;
};
int elefante::length = 0; // 初始值0可省略，默认初始化为0
int main()
{
	int a, b=0;
	string length= "大象身高"; 
	for(a=0;a < 5;a++)
	{
		b++;
	}
	//elefante::length = 10;
	//cout << b << endl;
	//cout << "大象身高=" << elefante::length << "huozhe" << length << endl;

	elefante e;
	elefante::length = 10; // ✅ 通过类名访问静态成员
	cout << b << endl; // 输出：5
	cout << "大象身高=" << elefante::length << "或者" << length << endl; // 输出：大象身高=10或者大象身高
	return 0;
}