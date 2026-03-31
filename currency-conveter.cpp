#include <iostream>
using namespace std;
class money
{
public:
  int dollertoinr()
  {
    float amount;
    float inr;
    cin >> amount;
    inr = amount * 88;
    return inr;
  }
  float inrtodollar()
  {
    float amount;
    float dollar;
    cin >> amount;
    dollar = amount / 94;
    return dollar;
  }
  float yentoinr()
  {
    float amount;
    float inr;
    cin >> amount;
    inr = amount * 0.60;
    return inr;
  }
  float inrtoyen()
  {
    float amount;
    float yen;
    cin >> amount;
    yen = amount / 0.60;
    return yen;
  }
  float eurotoinr()
  {
    float amount;
    float inr;
    cin >> amount;
    inr = amount * 103;
    return inr;
  }
  float inrtoeuro()
  {
    float amount;
    float euro;
    cin >> amount;
    euro = amount / 103;
    return euro;
  }
};
// distance conveter

class distanceconveter
{
public:
  int metertokilo()
  {
    float dis;
    float kilo;
    cin >> dis;
    kilo = dis / 1000;
    cout << kilo;
  }
  int kilotometer()
  {
    float dis;
    float meter;
    cin >> dis;
    meter = dis * 1000;
    cout << meter;
  }
  int milestokilo()
  {
    float dis;
    float kilo;
    cin >> dis;
    kilo = dis * 1.609;
    cout << kilo;
  }
  int kilotomiles()
  {
    float dis;
    float miles;
    cin >> dis;
    miles = dis / 1.609;
    cout << miles;
  }
};

// time conveter

class timeconveter
{
public:
  void hourstomin()
  {
    float time;
    float min;
    cin >> time;
    min = time * 60;
    cout << min;
  }
  void mintohours()
  {
    float time;
    float hours;
    cin >> time;
    hours = time / 60;
    cout << hours;
  }
  void hourstosec()
  {
    float time;
    float sec;
    cin >> time;
    sec = time * 60 * 60;
    cout << sec;
  }
  void sectohours()
  {
    float time;
    float hours;
    cin >> time;
    hours = time / 60 / 60;
    cout << hours;
  }
  void mintosec()
  {
    float time;
    float sec;
    cin >> time;
    sec = time * 60;
    cout << sec;
  }
  void sectomin()
  {
    float time;
    float min;
    cin >> time;
    min = time / 60;
    cout << min;
  }
};
int main()
{
  int conveter;
  int choice;
  while (choice != 4)
  {
    cout << "\n1.CURRENCY CONVETER" << endl;
    cout << "2.DISTANCE CONVETER" << endl;
    cout << "3.TIME CONVETER" << endl;
    cout << "Exit: ";
    cin >> conveter;
    if (conveter == 1)
    {
      int chooes;
      cout << "welcome to currency conveter" << endl;
      cout << "1.Dollar to Inr" << endl;
      cout << "2.inr to dollar" << endl;
      cout << "3.yen to inr" << endl;
      cout << "4.inr to yen" << endl;
      cout << "5.uro to inr " << endl;
      cout << "6.inr to uro" << endl;
      cin >> chooes;
      money s1, s2, s3, s4, s5, s6;
      if (chooes == 1)
      {
        cout << "welcom to dollar to inr conveter" << endl;
        cout << "plase enter your amount:- ";
        cout << s1.dollertoinr();
      }
      else if (chooes == 2)
      {
        cout << "welcom to inr to dallor conveter" << endl;
        cout << "plase enter your amount:- ";
        cout << s2.inrtodollar();
      }
      else if (chooes == 3)
      {
        cout << "welcom to yen to inr conveter" << endl;
        cout << "plase enter your amount:- ";
        cout << s3.yentoinr();
      }
      else if (chooes == 4)
      {
        cout << "welcom to inr to yen conveter" << endl;
        cout << "plase enter your amount:- ";
        cout << s4.inrtoyen();
      }
      else if (chooes == 5)
      {
        cout << "welcom to uro to inr conveter" << endl;
        cout << "plase enter your amount:- ";
        cout << s5.eurotoinr();
      }
      else if (chooes == 6)
      {
        cout << "welcom to inr to yen conveter" << endl;
        cout << "plase enter your amount:- ";
        cout << s6.inrtoeuro();
      }
    }
    else if (conveter == 2)
    {
      int chooes;
      cout << "welcom to DISTANCE CONVETER" << endl;
      cout << "1.meter to kilometer" << endl;
      cout << "2.kilo to meter" << endl;
      cout << "3.miles to kilometer" << endl;
      cout << "4.kilometer to miles" << endl;
      cin >> chooes;
      distanceconveter s1, s2, s3, s4;
      if (chooes == 1)
      {
        cout << "welcome  meter to kilometer" << endl;
        cout << "enter the meter:- ";
        s1.metertokilo();
      }
      else if (chooes == 2)
      {
        cout << "welcome  kilo to meter" << endl;
        cout << "enter the kilometer:- ";
        s2.kilotometer();
      }
      else if (chooes == 3)
      {
        cout << "welcome  miles to kilometer" << endl;
        cout << "enter the miles:- ";
        s3.milestokilo();
      }
      else if (chooes == 4)
      {
        cout << "welcome  kilometer to miles" << endl;
        cout << "enter the kilometer:- ";
        s4.kilotomiles();
      }
    }
    else if (conveter == 3)
    {
      int chooes;
      cout << "welcom to TIME CONVETER" << endl;
      cout << "1.hours to minutes" << endl;
      cout << "2.minutes to hours" << endl;
      cout << "3.hours to sec" << endl;
      cout << "4.sec to hours" << endl;
      cout << "5.min to sec" << endl;
      cout << "6.sec to min" << endl;
      cin >> chooes;
      timeconveter s1, s2, s3, s4, s5, s6;
      if (chooes == 1)
      {
        cout << "welcome hours to min conveter" << endl;
        s1.hourstomin();
      }
      else if (chooes == 2)
      {
        cout << "welcome min to hours conveter" << endl;
        s2.mintohours();
      }
      else if (chooes == 3)
      {
        cout << "welcome hours to sec conveter" << endl;
        s3.hourstosec();
      }
      else if (chooes == 4)
      {
        cout << "welcome sec to hours conveter" << endl;
        s4.sectohours();
      }
      else if (chooes == 5)
      {
        cout << "welcome min to sec conveter" << endl;
        s5.mintosec();
      }
      else if (chooes == 6)
      {
        cout << "welcome sec to min conveter" << endl;
        s6.sectomin();
      }
    }
  }
  return 0;
}
