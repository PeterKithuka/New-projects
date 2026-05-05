#include<iostream>
using namespace std;

int main()
{
    int quant;
    int choice;
    //Quantity
    int Qrooms=0, Qpasta=0, Qburger=0,Qnoodles=0, Qshake=0, Qchicken=0;
    //food item sold
    int Srooms=0, Spasta=0, Sburger=0, Snoodles=0, Sshake=0, Schicken=0;
    //Total princes of food items
    int Total_rooms=0, Total_pasta=0, Total_burger=0, Total_noodles=0,Total_shake=0,Total_chicken=0;

    cout<<"\n Quantity of items we have"<<endl;
    cout<<" Rooms available: ";
    cin>>Qrooms;
    cout<<"Quantity of pasta :";
    cin>>Qpasta;
    cout<<"Quantiy of  burger :";
    cin>>Qburger;
    cout<<"Quantity of noodles :";
    cin>>Qnoodles;
    cout<<"Qauntity of shakes";
    cin>>Qshake;
    cout<<"Quantity of chicken: ";
    cin>>Qchicken;

    
cout<<"===MENU===";
     m:
    cout<<"\nplease select from the menu option: ";
    cout<<"\n\n1) Rooms";
    cout<<"\n2)pasta";
    cout<<"\n3)Burger";
    cout<<"\n4)Noodles";
    cout<<"\n5)shake";
    cout<<"\n6)chicken-roll";
    cout<<"\n7)Information regarding sales and collection";
    cout<<"\n8)Exit";

    cout<<"\n Please enter your choice:";
    cin>>choice;

    switch(choice)
    {
        case 1:
        cout<<"\n Enter the number of rooms you want:";

        cin>>quant;
        if(Qrooms - Srooms >= quant){
            Srooms+=quant;
            Total_rooms+=quant*1200;

            cout<<"\n\n\t\t"<<quant<<"room/rooms have been allocated to you";

        }
        else{
            cout<<"\n\t Only"<<Qrooms-Srooms<<"rooms remaining in hotel";
        }
        break;

         case 2:
        cout<<"\n\n Enter the pasta Quanity";

        cin>>quant;
        if(Qpasta-Spasta>=quant){
            Spasta=Spasta+quant;
            Total_pasta= Total_pasta+(quant*250);

            cout<<"\n\n\t\t"<<quant<<" pasta is the order!";

        }
        else{
            cout<<"\n\t Only"<<Qpasta-Spasta<<"pasta remaining in hotel .";
        }
        break;

        case 3:
        cout<<"\n\n Enter the Burger Quanity";

        cin>>quant;
        if(Qburger-Sburger>=quant){
            Sburger=Sburger+quant;
            Total_burger= Total_burger+(quant*120);

            cout<<"\n\n\t\t"<<quant<<" burger is the order!";

        }
        else{
            cout<<"\n\t Only"<<Qburger-Sburger<<"burger remaining in hotel .";
        }
        break;

        case 4:
        cout<<"\n\n Enter the Nooodles Quanity";

        cin>>quant;
        if(Qnoodles-Snoodles>=quant){
            Snoodles=Snoodles+quant;
            Total_noodles= Total_noodles+(quant*140);

            cout<<"\n\n\t\t"<<quant<<" pasta is the order!";

        }
        else{
            cout<<"\n\t Only"<<Qnoodles-Snoodles<<"noodles remaining in hotel .";
        }
        break;

        case 5:
        cout<<"\n\n Enter the shakes Quanity";

        cin>>quant;
        if(Qshake-Sshake>=quant){
            Sshake=Sshake+quant;
            Total_shake= Total_shake+(quant*120);

            cout<<"\n\n\t\t"<<quant<<" shakes  is the order!";

        }
        else{
            cout<<"\n\t Only"<<Qshake-Sshake<<"shake remaining in hotel .";
        }
        break;
        case 6:
        cout<<"\n\n Enter the chicken.roll Quanity";

        cin>>quant;
        if(Qchicken-Schicken>=quant){
            Schicken=Schicken+quant;
            Total_chicken= Total_chicken+(quant*150);

            cout<<"\n\n\t\t"<<quant<<" chicken.roll is the order!";

        }
        else{
            cout<<"\n\t Only"<<Qchicken-Schicken<<"chicken.roll remaining in hotel .";
        }
        break;

        case 7:
        cout<<"\n\t Detail of sales and colllection";
        cout<<"\n\n Number of rooms we had : "<<Qrooms;
        cout<<"\n\n Number of rooms we gave for rent :"<<Srooms;
        cout<<"\n\n Remaning rooms :"<<Qrooms-Srooms;
        cout<<"\n\n Total rooms collection for the day : "<<Total_rooms;

        
        cout<<"\n\n Number of pasta we had : "<<Qpasta;
        cout<<"\n\n Number of pasta we sold :"<<Spasta;
        cout<<"\n\n Remaning pasta :"<<Qpasta-Spasta;
        cout<<"\n\n Total pasta collection for the day : "<<Total_pasta;

        cout<<"\n\n Number of burger we had : "<<Qburger;
        cout<<"\n\n Number of burger we sold :"<<Sburger;
        cout<<"\n\n Remaning burger :"<<Qburger-Sburger;
        cout<<"\n\n Total burger collection for the day : "<<Total_burger;

        cout<<"\n\n Number of shakes we had : "<<Qshake;
        cout<<"\n\n Number of shakes we sold :"<<Sshake;
        cout<<"\n\n Remaning burger :"<<Qshake-Sshake;
        cout<<"\n\n Total shakes collection for the day : "<<Total_shake;

        cout<<"\n\n Number of chicken.roll we had : "<<Qchicken;
        cout<<"\n\n Number of chicken.roll we sold :"<<Schicken;
        cout<<"\n\n Remaning chicken.roll :"<<Qchicken-Schicken;
        cout<<"\n\n Total chicken.roll collection for the day : "<<Total_chicken;
        break;


        case 8:
            exit(0);
        break;

            default:
            cout<<"Please select the nummber mentioned above!";
    }
    goto m;
    


    return 0;

}