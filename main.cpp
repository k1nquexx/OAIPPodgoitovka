
#include <iostream>
using namespace std;
int main()
{
    int s, x, max, min;
    cin>>x;
    min = x;
    max = x;
    while (x != 0)
    {
        if (x > max)
        {
            max = x;
        }
        if (x < min)
        {
            min = x;
        }
        cin >> x;
        s = max/min;
    }
    cout << s << "\n";
}

/*{
    int max, x;
    cin>>x;
    max = x;
    while (x != 0)
    {

        if (x > max)
        {
            max = x;
        }
        cin >> x;
    }
    cout<<max<<endl;
}
/*{
    int count;
    for (int i = 10; i < 99; i++)
    {
        if (i % 10 != 0)
        {
            count++;
        }
    }
    cout<<count<<endl;
}
/*{
    int a, b, c;
    cin>>a>>b>>c;
    int d = b*b - 4*a*c;
    if(d<0)
    {
        cout<<"-1"<<endl;
    }
    else if(d==0)
    {
        cout<<-b/2*a<<endl;
    }
    else if(d>0)
    {

    }
}
/*{
    int a, b;
    int k, m, x, y;
    cin >> a >> b >> k >> m;
    if (a == k)
    {
        cout<<"Ne peresek";
    }
    else
    {
        cout<<"Peresek" << endl;
        x = (m - b) / (a - k);
        y = a*x + b;
        cout << y << endl;
        cout << x << endl;
    }
}
/*{
    int d;
    if (d >= 31)
    {

    }
    cin>>d;
    d = d % 7;
    switch(d)
    {
        case 1:
            {
                cout << "Monday" << endl;
                break;
            }
        case 2:
            {
                cout << "Tuesday" << endl;
                break;
            }
        case 3:
            {
                cout << "Wednesday" << endl;
                break;
            }
        case 4:
            {
                cout << "Thursday" << endl;
                break;
            }
        case 5:
            {
                cout << "Friday" << endl;
                break;
            }
        case 6:
            {
                cout << "Saturday" << endl;
                break;
            }
        case 0:
            {
                cout << "Sunday" << endl;
                break;
            }
    }
}
/*{
    int a, b;
    int x = 0;
    cin>>a>>b;
    if (a == 0)
    {
        cout<<""<<endl;
    } else
    {
        x = -b/a;
        cout<<x<<endl;
    }
}
/*{
    setlocale(LC_ALL,"ru");
    int x;
    int y;
    cout<<"Enter a number: "  ;
    cin>>x;
    cin>>y;
    if (x < 3 && x > -1)
    {
        if (y < 4 && y > -2)
        {
            cout<<"Number in koordinata ";
        }
    } else
    {
        cout << "Number not in koordinata ";
    }
}*/