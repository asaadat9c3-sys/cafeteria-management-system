
#include<iostream>
using namespace std;
int main()
{
    int quantity_number,countorder=0,totalprice=0;
    char type;
    double coustomerdiscount=0,combodiscount=0,happydiscount=0;//discount calculate krna ka lia.
    int j,n,confirmation,remove,removequantity,add,addquantity;
    string name[15]={"Zinger burger","Tea","fries","chicken rolls","Vegetable roll","samosa","sandwich","pizza slice","fresh juice","cold drink","Biryani","Fried Rice","kabab","paratha roll","coffee"};
    int price[15]={300,180,100,70,50,50,200,200,300,120,250,300,350,200,300};
    int quantity[15]={10,30,100,50,50,50,20,16,15,65,10,7,15,10,20};
    string order[15]={};
    int orderitem[15]={};
    int orderquantity[15]={}; 
    int orderprice[15]={};
    do
    {
        cout<<"\tMENUE "<<endl;
        cout<<"NAME------PRICE------QUANTITY"<<endl;
        for(int i=0;i<15;i++)//menue display krna ka lia.
        {
            cout<<i+1<<"."<<name[i]<<"------"<<price[i]<<"------"<<quantity[i]<<endl;
        }
        cout<<"Enter a number of item you want to enter or Enter 16 to end order:";
        cin>>j;
        if(j==16)
        {
            break;
        }
        if(j<1||j>15)
        {
            cout<<"This item is not available"<<endl;
            continue;
        }
        cout<<"Enter quantity of item and items with 0 quantity are out of stock:";
        cin>>quantity_number;
        int previous=0;
        for(int i=0;i<countorder;i++)//ya check krta ha ka item phla sa order ma ha ya nhi.
        {
            if(orderitem[i]==j-1)
            {
                previous+=orderquantity[i];//agr order ma ha too usi ma new quantity add kr da ga.
            }
        }
        int available=quantity[j-1]-previous;//ktni quantity baki reh gai ha.
        if(quantity_number<=0 || quantity_number>available)
        {
            cout<<"Invalid quantity or insufficient stock"<<endl;
            continue;
        }
        int found=0;
        for(int i=0;i<countorder;i++)//item order ma ha too usi ma changing krain ga.
        {
            if(orderitem[i]==j-1)
            {
                orderquantity[i]+=quantity_number;
                orderprice[i]=orderquantity[i]*price[j-1];
                found=1;
                break;
            }
        }
        if(found==0)//agr nhi ha too new add ho ga.
        {
            order[countorder]=name[j-1];
            orderitem[countorder]=j-1;
            orderquantity[countorder]=quantity_number;
            orderprice[countorder]=price[j-1]*quantity_number;
            countorder++;
        }
        cout<<"\tYour order till now"<<endl;
        for(n=0;n<countorder;n++)//current order display kra ga.
        {
            cout<<n+1<<"."<<order[n]<<"------"<<orderquantity[n]<<"------"<<orderprice[n]<<endl;
        }
    }while(j!=16);
    cout<<"\tYour final order"<<endl;
    for(int i=0;i<countorder;i++)
    {
        cout<<i+1<<"."<<order[i]<<"------"<<orderquantity[i]<<"------"<<orderprice[i]<<endl;
    }
    do
    {
        cout<<"Enter (1) to (confirm) your order \n(2) to (add) more in your order \n(3) to (remove) something from order \n(4) to (delete) whole order:";
        cin>>confirmation;
        if(confirmation==1)
        {
            if(countorder==0)
            {
                cout<<"Your order is empty"<<endl;
                continue;
            }
            totalprice=0;
            coustomerdiscount=0;
            combodiscount=0;
            happydiscount=0;
            cout<<"This is your final order:"<<endl;
            cout<<"NAME------QUANTITY------Price"<<endl;
            for(int i=0;i<countorder;i++)//current order and subtotal price.
            {
                cout<<i+1<<"."<<order[i]<<"------"<<orderquantity[i]<<"------"<<orderprice[i]<<endl;
                totalprice+=orderprice[i];
            }
            cout<<"Subtotal="<<totalprice<<endl;
            cout<<"Enter (S) for (student) or (F) for (faculty) or (G) for (guest):";
            cin>>type;
            if(type=='S'||type=='s')
            {
                if(totalprice>500)
                {
                    coustomerdiscount=totalprice*0.10;
                }
            }
            else if(type=='F'||type=='f')
            {
                coustomerdiscount=totalprice*0.15;
            }
            else if(type=='G'||type=='g')
            {
                coustomerdiscount=0;
            }
            else
            {
                cout<<"Invalid input"<<endl;
                continue;
            }
            int burgerquantity=0,friesquantity=0,drinkquantity=0,drinkprice=0;//combo deal lgana ka lia.
            for(int i=0;i<countorder;i++)
            {
                if(orderitem[i]==0)
                {
                    burgerquantity+=orderquantity[i];
                }
                if(orderitem[i]==2)
                {
                    friesquantity+=orderquantity[i];
                }
                if(orderitem[i]==1||orderitem[i]==8||orderitem[i]==9||orderitem[i]==14)
                {
                    drinkquantity+=orderquantity[i];
                    drinkprice+=orderprice[i];
                }
            }
            int combo=burgerquantity;
            if(friesquantity<combo)//check kra ga ka order ma fries burger ya drink ma sb sa km quantity kis ki ha. 
            {
                combo=friesquantity;
            }
            if(drinkquantity<combo)
            {
                combo=drinkquantity;
            }
            combodiscount=combo*80;
            int hour;
            cout<<"Enter current hour (0 to 23):";
            cin>>hour;
            if(hour<0||hour>23)
            {
                cout<<"Invalid hour"<<endl;
                continue;
            }
            if(hour>=14&&hour<16)
            {
                happydiscount=drinkprice*0.20;
            }
            double totaldiscount=coustomerdiscount+combodiscount+happydiscount;
            if(totaldiscount>totalprice*0.30)//agr subtotal ka 30 percent totaldiscount sa kam ho too usa supress krta ha.
            {
                totaldiscount=totalprice*0.30;
            }
            double priceafterdiscount=totalprice-totaldiscount;
            double tax=priceafterdiscount*0.08;
            int finalbill=priceafterdiscount+tax;
            finalbill+=0.5;
            cout<<"Customer discount ="<<coustomerdiscount<<endl;
            cout<<"Combo discount ="<<combodiscount<<endl;
            cout<<"Happy hour discount ="<<happydiscount<<endl;
            cout<<"Total discount ="<<totaldiscount<<endl;
            cout<<"Amount after discount ="<<priceafterdiscount<<endl;
            cout<<"Sales tax ="<<tax<<endl;
            cout<<"\t\tFinal bill ="<<finalbill<<endl;
            for(int i=0;i<countorder;i++)//original menue sa order wala item ki quantity minus krain ga.
            {
                quantity[orderitem[i]]-=orderquantity[i];
            }
            cout<<"Your order is confirmed"<<endl;
            break;
        }
        else if(confirmation==2)
        {
            cout<<"\tThis is the menue"<<endl;
            for(int i=0;i<15;i++)
            {
                cout<<i+1<<"."<<name[i]<<"------"<<quantity[i]<<"------"<<price[i]<<endl;
            }
            cout<<"Enter the number of item you want to add in you order from this menue:";
            cin>>add;
            if(add<1||add>15)
            {
                cout<<"Invalid number"<<endl;
                continue;
            }
            cout<<"Enter the quantity of item you want to add:";
            cin>>addquantity;
            int alreadyOrdered=0;
            for(int i=0;i<countorder;i++)//check item in order array.
            {
                if(orderitem[i]==add-1)
                {
                    alreadyOrdered+=orderquantity[i];
                }
            }
            int available=quantity[add-1]-alreadyOrdered;
            if(addquantity<=0||addquantity>available)
            {
                cout<<"Invalid quantity or insufficient stock"<<endl;
                continue;
            }
            int found=0;
            for(int i=0;i<countorder;i++)
            {
                if(orderitem[i]==add-1)
                {
                    orderquantity[i]+=addquantity;
                    orderprice[i]=orderquantity[i]*price[add-1];
                    found=1;
                    break;
                }
            }
            if(found==0)
            {
                order[countorder]=name[add-1];
                orderquantity[countorder]=addquantity;
                orderprice[countorder]=price[add-1]*addquantity;
                orderitem[countorder]=add-1;
                countorder++;
            }
            cout<<"\tNow your order is"<<endl;
            for(int i=0;i<countorder;i++)
            {
                cout<<i+1<<"."<<order[i]<<"------"<<orderquantity[i]<<"------"<<orderprice[i]<<endl;
            }
        }
        else if(confirmation==3)
        {
            cout<<"\tThis is your current order"<<endl;
            if(countorder==0)
            {
                cout<<"Your order is empty"<<endl;
                continue;
            }
            for(int i=0;i<countorder;i++)
            {
                cout<<i+1<<"."<<order[i]<<"------"<<orderquantity[i]<<"------"<<orderprice[i]<<endl;
            }
            cout<<"Enter a number of the item you want to remove:";
            cin>>remove;
            if(remove<1||remove>countorder)
            {
                cout<<"Invalid item number"<<endl;
                continue;
            }
            cout<<"Enter the quantity of the item you want to remove:";
            cin>>removequantity;
            if(removequantity<=orderquantity[remove-1]&&removequantity>0)
            {
                if(removequantity==orderquantity[remove-1])//agr aik item ki sari quantity remove krni ha too.
                {
                    for(int i=remove-1;i<countorder-1;i++)
                    {
                        order[i]=order[i+1];
                        orderquantity[i]=orderquantity[i+1];
                        orderprice[i]=orderprice[i+1];
                        orderitem[i]=orderitem[i+1];
                    }
                    countorder--;
                }
                else
                {
                    int index=remove-1;
                    orderquantity[index]=orderquantity[index]-removequantity;
                    orderprice[index]=orderquantity[index]*price[orderitem[index]];
                }
                cout<<"\tNow your order is"<<endl;
                for(int i=0;i<countorder;i++)
                {
                    cout<<i+1<<"."<<order[i]<<"------"<<orderquantity[i]<<"------"<<orderprice[i]<<endl;
                }
            }
            else
            {
                cout<<"Invalid number:"<<endl;
                continue;
            }
        }
        else if(confirmation==4)
        {
            countorder=0;
            cout<<"Your whole order is cancelled";
            break;
        }
        else
        {
            cout<<"Invalid input"<<endl;
            continue;
        }
    }while(confirmation!=4);
    return 0;
}