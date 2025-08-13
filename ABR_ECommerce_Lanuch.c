#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
char name[50];
int wow;
void head();
void intro();                                       
void end();                                                 
void gro();                                         //DONE BY ABEER KAPOOR        
void top();                                                 
void mob();                                                 
void fas();                                                 
void elec();                                                
void tobuyGro();                                                    
void tobuyTop();                                                        
void buy(float price);                                                          
void takePass(int ps);
void menu();
void interface();
void tellpas();
void expolreMore();
void signin();

void main()
{  
    //buy(999);
    int yn;
    intro();
    interface();

    printf("\n\n\t\t\t\tEnter 1 to sign in\n\n\t\t\t\tWould you like to SIGN IN in ABR ");
    scanf("%d",&yn);
    if(yn==1){
    signin();
    }
    menu();
}

void signin(){
    printf("\n\n\t\t\t\t(use -> underscore \"_\" in place of SPACE)\n\t\t\t\tPlease Enter your e-mail username : ");
    scanf("%s",name);
    tellpas();
    printf("\n\n\t\t\t\tPlease Enter your OTP : ");

    int pswd;
    scanf("%d",&pswd);
    takePass(pswd);
    printf("\n\t\t\t\t\t\t\t0000000000000000000000000");
    printf("\n\t\t\t\t\t\t\t0000|---------------|0000");
    printf("\n\t\t\t\t\t\t\t0000|    SIGN IN    |0000");
    printf("\n\t\t\t\t\t\t\t0000|---------------|0000");
    printf("\n\t\t\t\t\t\t\t0000000000000000000000000");
    wow=1;

    return;
}

void intro(){
    
        printf("\n\t\t\t\t\t      ____________________________________________");
printf("\n\t\t\t\t\t     |                                            |");
printf("\n\t\t\t\t\t     |  INDIRA GANDHI NATIONAL TRIBAL UNIVERSITY  |");
printf("\n\t\t\t\t\t     |____________________________________________|\n");
        printf("\n    ((+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++))");    
    printf("\n        |__________|                                                                                                                  |"); 
    printf("\n        |          |             $     #$$$$$   #&&&&& #&&&&&&  #$$$$$       #   $     $     #$$$$   $$$$$   $$$$$   #$$$$$           |");    
    printf("\n        |          |            $ $    #     &  #      #        #     &      #  $     $ $    #    $ #     # #     #  #     &          |");    
    printf("\n        | *CREATED -->         $   $   #<$$$$   #&&&&  #&&&&&   #<$$$$       ##$     $   $   #$$$$  #     # #     #  #<$$$$           |");    
    printf("\n        |   *BY    |          $ ### $  #     &  #      #        #    &       #  $   $ ### $  #      #     # #     #  #    &           |"); 
    printf("\n        |          |         $       $ #$$$$$   #&&&&& #&&&&&&  #     &      #   $ $       $ #       $$$$$   $$$$$   #     &          |"); 
    printf("\n        |__________|                                                                                                                  |"); 
    printf("\n    ((+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++))\n\n");
    printf("\n\n\t  $      $       $   \t\t\t*****************************************\t\t\t$       $     $");
    printf("\n\t   $      $       $    \t\t\t**|                                   |** \t\t\t $       $      $");
    printf("\n\t    $       $       $  \t\t\t**|     $       #$$$$$    #$$$$$      |** \t\t\t   $       $      $");
    printf("\n\t     $       $       $ \t\t\t**|    $ $      #     &   #     &     |** \t\t\t    $       $      $");
    printf("\n\t     $       $       $ \t\t\t**|   $   $     #<$$$$    #<$$$$      |** \t\t\t    $       $     $");
    printf("\n\t   $       $      $    \t\t\t**|  $ ### $    #     &   #    &      |** \t\t\t  $      $      $");
    printf("\n\t  $       $      $     \t\t\t**| $       $   #$$$$$    #     &     |** \t\t\t $      $      $");
    printf("\n\t   $       $      $    \t\t\t**|                                   |** \t\t\t  $      $      $");
    printf("\n\t     $       $       $ \t\t\t***************************************** \t\t\t    $       $      $");
    
    printf("\n\t\t\t\t\t      ____________________________________________");
    printf("\n\t\t\t\t\t     |                                            |");
    printf("\n\t\t\t\t\t     | Sales are going on in our store today only |");
    printf("\n\t\t\t\t\t     |____________________________________________|");
    
    printf("\n\t\t\t\t\t\t\n\t\t\t\t___________________________!!!!! HURRYYY !!!!!___________________________\n\n\n\n");
    
    

    
}

void tellpas(){
    printf("\n\t\t\t\t\t\t\t\t\t77777777777777777777777777777777777777777777777777");
    printf("\n\t\t\t\t\t\t\t\t\t77777                                       77777");
    printf("\n\t\t\t\t\t\t\t\t\t---->  Your One Time Password is - '125518' <----");
    printf("\n\t\t\t\t\t\t\t\t\t77777                                       77777");
    printf("\n\t\t\t\t\t\t\t\t\t7777777777777777777777777777777777777777777777777");

}

void home(){
    
printf("\n\t $       $      $          |__________________________________________________________________|    $       $        $");
printf("\n\t  $       $       $        |                                                                  |      $       $       $");
printf("\n\t    $       $       $      |  #       #  #&&&&& #         $$$$$$   $$$$$   &       &  #&&&&&  |        $       $       $");
printf("\n\t      $       $       $    |  #   #   #  #      #        #     *  #     #  # #   # #  #       |          $       $       $");
printf("\n\t     $       $       $     |  #   #   #  #&&&&& #        #        #     #  #  # #  #  #&&&&&  |         $       $       $");
printf("\n\t   $       $      $        |  #  # #  #  #      #        #        #     #  #   #   #  #       |      $       $       $");
printf("\n\t $       $       $         |   #     #   #&&&&& #$$$$$$$  $$$$$$   $$$$$   #       #  #&&&&&  |     $       $       $");
printf("\n\t   $       $      $        |__________________________________________________________________|      $       $       $");
   intro (); interface(); menu();   
}

void interface(){
 printf("\n\t\t\t|-----------------------------------------------------------------------------------------|");
 printf("\n\t\t\t|                 |                 |                 |                 |                 |");
 printf("\n\t\t\t|      TOP        |     GROCERY     |    MOBILES      |    FASHIONS     |   ELECTRONICS   |");
 printf("\n\t\t\t|       &         |       &         |       &         |       &         |       &         |");
 printf("\n\t\t\t|     OFFERS      |     SNACKES     |   OSM OFFERS    |    TRENDING     |     OFFERS      |");
 printf("\n\t\t\t|                 |                 |                 |                 |                 |");
 printf("\n\t\t\t|  [  80%% Off ]   |  [  90%% Off ]   |  [  95%% Off ]   | [  99.9%% Off ]  |  [  51%% Off ]   |");
 printf("\n\t\t\t|                 |                 |                 |                 |                 |");
 printf("\n\t\t\t|  code-> top     |  code-> gro     |  code-> mob     |  code-> fas     |  code-> ele     |");
 printf("\n\t\t\t|                 |                 |                 |                 |                 |");
 printf("\n\t\t\t|-----------------------------------------------------------------------------------------|\n");
}

// printf("\n\n\n\t\t\t\tTop Offer   |    Grocery    |   Mobiles   |    Fashion   |    Electronics");
// printf("\n\t\t\t\t     |    85%% Off    |   90%% Off   |    95%% Off   |     99.9%% Off");
// printf("\n\t\t\t\t 'top' \t    |      'gro'    |     'mob'   |      'fas'   |      'ele'");

void menu(){ 
    
char cho[5];
int wowcho;
    printf("\n\n\n\t\t\t\t( Write the above Keywords to refer that Category (example: top) )");
    printf("\n\n\n\t\t\t\tWhich Category do you want to choose : ");
    scanf("%s",cho);
    if(wow!=1){
    printf("\n\n\t\t\t\tEnter 1 to sign in\n\t\t\t\tWould you like to SIGN IN in ABR ");
    scanf("%d",&wowcho);
    if(wowcho==1){
    signin();
    }
    }
    
    
choice:        
    if(strcmp(cho,"top")==0){
        top();
    }
    else if(strcmp(cho,"gro")==0){
        gro();
    }
    else if(strcmp(cho,"mob")==0){
        mob();
    }    
    else if(strcmp(cho,"fas")==0){
        fas();
    }    
    else if(strcmp(cho,"ele")==0){
       elec();
    }
    else{
        printf("\n\n\t\t\t\t\t\tTry again ( WRONG SPELLING )");
        printf("\n\t\t\t\t( Write the above Keywords to refer that Category (example: top) )");
        printf("\n\n\t\t\t\t\tWhich Category do you want to Choose : ");
        scanf("%s",cho);
        goto choice;
    }
}


void takePass(int ps){
int i=1;
recheck:
while(i<=3){
    if(ps==125518){
        return; 
    }
    else {
            printf("\n\t\t\t\ttry again : ");
            scanf("%d",&ps);
             i++;
             goto recheck;
        }
}
printf("\n\n\t\t\t\t\tYour Request is denied !!\n\n\t");
menu();
return;
}

void buy(float price){
    srand(time(0));
    int sale;
    char ship[50]; 
    char cusname[50];
    int ba;
    int p;
    char way[5];
    printf("\n\n\t\t\t\tEnter 1 to purchase the product 0 to back : ");
    scanf("%d",&sale);
    switch(sale){
        case 1:
            printf("\n\n\t\t\t\t(use -> underscore \"_\" in place of SPACE)\n\t\t\t\tEnter your Shipping Address : ");
            scanf("%s",ship);
            pig:
            printf("\n\n\t\t\t\t1.Credit card (enter: credit)\n\t\t\t\t2.Debit card(enter: debit)\n\t\t\t\t3.Go back(enter: back)");      
            printf("\n\t\t\t\tIn which way do you want to pay (just enter it here) : ");
            scanf("%s",way);
            if(strcmp(way,"credit")==0){
                printf("\n\n\t\t\t\tCard number: ");
                scanf("%d",&ba);
                printf("\n\t\t\t\tCardholder Name(same as sign in username): ");
                scanf("%s",cusname);
                if(strcmp(cusname,name)!=0){
                    printf("\n\n\t\t\t\t!!!! You have to sign in Now !!!!!");
                    signin();
                    goto pig;
                }
                else{
                printf("\n\t\t\t\tExpiry Date: (use '00'[two zeros between date month and year]) ");
                scanf("%d",&ba);
                printf("\n\n\t\t\t\t!! SUCCESSFUL !!\n\n\t\t\t\t");
            printf("Thank You %s,\v\t\t\t  ₹%3f is debited from your Credit.\n\n\t\t\t\tYour product will be deliver in %d days.",name,price,rand()%10);
            expolreMore(); return; 
                }
                }
                
           if(strcmp(way,"debit")==0){   
            printf("\n\n\t\t\t\tEnter Your Bank Detalis \n\n\t\t\t\t(same as username as SIGN) Name : ");
            scanf("%s",cusname);
            if(strcmp(cusname,name)!=0){
                    printf("\n\n\t\t\t\t!!!! You have to sign in Now !!!!!");
                    signin();
                }
            printf("\n\t\t\t\tEnter your Password (same as above) : ");
            scanf("%d",&p);
            bob:
             if(p==125518){
            printf("\n\n\t\t\t\t!! SUCCESSFUL !!\n\n\t\t\t\t");
            printf("Thank You %s,\v\t\t\t\t₹%3f is debited from your bank.\n\n\t\t\t\tYour product will be deliver in %d days.",name,price,rand()%10);
            expolreMore(); return; 
            }
            else{ 
            takePass(p);  goto bob; 
             break; }
           }
           
           if(strcmp(way,"back")==0){
            home();
           }
        case 0 : {  expolreMore(); } break;
        default:
            printf("\n\n\t\t\t\tOpps!! You entered wrong input -> welcome back");
            menu();
            return;
    }
}


void tobuyTop(){
    char req[5];
    yoyo:
    printf("\n\n\n\t\t\t\tTo BUY any One of Them Enter its 'Code' here : ");
    scanf("%s",req);
    if(strcmp(req,"top1")==0){
        buy(199);
    }
    else if(strcmp(req,"top2")==0){
        buy(1500);
    }
    else if(strcmp(req,"top3")==0){
        buy(150000);
    }
    else{
        printf("\n\t\t\t\tInvalid Input"); goto yoyo;
    }
    top();
    return;
}


void tobuyGro(){
    char req[5];
    yoyo:
    printf("\n\n\t\t\t\tTo BUY any One of Them Enter its 'Code' here : ");
    scanf("%s",req);
    if(strcmp(req,"gro1")==0){
        buy(99);
    }
    else if(strcmp(req,"gro2")==0){
        buy(249);
    }
    else if(strcmp(req,"gro3")==0){
        buy(89);
    }
    else{
        printf("\n\t\t\t\tInvalid Input"); goto yoyo;
    }
    return;
}

void tobuyMob(){
char req[5];
    yoyo:
    printf("\n\n\t\t\t\tTo BUY any One of Them Enter its 'Code' here : ");
    scanf("%s",req);
    if(strcmp(req,"mob1")==0){
        buy(57999);
    }
    else if(strcmp(req,"mob2")==0){
        buy(17575);
    }
    else if(strcmp(req,"mob3")==0){
        buy(9999);
    }
    else{
        printf("\n\t\t\t\tInvalid Input"); goto yoyo;
    }
    return;
}

void tobuyFas(){
char req[5];
    yoyo:
    printf("\n\n\t\t\t\tTo BUY any One of Them Enter its 'Code' here : ");
    scanf("%s",req);
    if(strcmp(req,"fas1")==0){
        buy(399);
    }
    else if(strcmp(req,"fas2")==0){
        buy(459);
    }
    else if(strcmp(req,"fas3")==0){
        buy(350);
    }
    else{
        printf("\n\t\t\t\tInvalid Input"); goto yoyo;
    }
    return;
}


void tobuyElec(){
char req[5];
    yoyo:
    printf("\n\n\t\t\t\tTo BUY any One of Them Enter its 'Code' here : ");
    scanf("%s",req);
    if(strcmp(req,"elec1")==0){
        buy(84989);
    }
    else if(strcmp(req,"elec2")==0){
        buy(42990);
    }
    else if(strcmp(req,"elec3")==0){
        buy(141990);
    }
    else{
        printf("\n\t\t\t\tInvalid Input"); goto yoyo;
    }
    return;
}


void top(){
char yn[4];    
printf("\n\n\n\t\t\t\t'Brand' - Sparx, Bata, Bacca Bucci...");
printf("\n\n\t\t\t\t'Product' - Men's Casual Shoes, Sanda");
printf("\n\n\t\t\t\t'Price' - From ₹199 + Extra 10%%");
printf("\n\n\t\t\t\t'Code' of this product is : top1 \n\n\t\t\t\t************************************");

printf("\n\n\n\t\t\t\t'Brand' - Titan, Fastrack, Casio..CASIO MW-240-1B2VDF Youth Analog Analog \n\t\t\t\t\t  Watch - For Men");
printf("\n\n\t\t\t\t'Product' - Youth Analog Analog Watch  - For Men");
printf("\n\n\t\t\t\t'Price' - From ₹1500 Extra 10%% Off\n\n\t\t\t\tFast Selling Style!");
printf("\n\n\t\t\t\t'Code' of this product is : top2\n\n\t\t\t\t************************************");

printf("\n\n\n\t\t\t\t'Brand' - Sukkhi Alloy Jewel Set");
printf("\n\n\t\t\t\t'Product' - Jewellery Set, Bangles...");
printf("\n\n\t\t\t\t'Price' - From ₹1,50,000 Under ₹499 + Extra 10%%Off\n\n\t\t\t\t#BudgetBuys");
printf("\n\n\t\t\t\t'Code' of this product is : top3\n\n\t\t\t\t************************************");
    
printf("\n\n\n\t\t\t\t\t\tDO you want to select any of them ?\n\n\t\t\t\t\t\tEnter 'yes' or 'no' or '0' to exit: "); scanf("%s",yn);   
if ( strcmp(yn,"yes")==0 || strcmp(yn,"Yes")==0 || strcmp(yn,"YES")==0 ) {tobuyTop(); } 
else if(strcmp(yn,"0")==0){end();}
else { home(); }
}

void gro(){
    char yn[4];
    printf("\n\n\n\t\t\t\t'Brand' - Sunfest...");
printf("\n\n\t\t\t\t'Product' - Buscuit");
printf("\n\n\t\t\t\t'Price' - From ₹99 + Extra 10%%");
printf("\n\n\t\t\t\t'Code' of this product is : gro1 \n\n\t\t\t\t************************************");

printf("\n\n\n\t\t\t\t'Brand' - Patanjali");
printf("\n\n\t\t\t\t'Product' - Desi Ghee");
printf("\n\n\t\t\t\t'Price' - From ₹249 Extra 10%% Off\n\n\t\t\t\tFast Selling Style!");
printf("\n\n\t\t\t\t'Code' of this product is : gro2  \n\n\t\t\t\t************************************");

printf("\n\n\n\t\t\t\t'Brand' - Haldiram");
printf("\n\n\t\t\t\t'Product' - Namkeen : family pack");
printf("\n\n\t\t\t\t'Price' - ₹89\n\n\t\t\t\t#BudgetBuys");
printf("\n\n\t\t\t\t'Code' of this product is : gro3\n\n\t\t\t\t************************************");

printf("\n\n\n\t\t\t\t\t\tDO you want to select any of them ?\n\n\t\t\t\t\t\tEnter 'yes' or 'no' or '0' to exit: "); scanf("%s",yn);   
if ( strcmp(yn,"yes")==0 || strcmp(yn,"Yes")==0 || strcmp(yn,"YES")==0 ) {tobuyGro(); } 
else if(strcmp(yn,"0")==0){end();}
else { home(); }
}

void elec(){
        char yn[4];
    printf("\n\n\n\t\t\t\t'Brand' - DELL");
printf("\n\n\t\t\t\t'Product' - Inspiron 14 5410 Laptop\n\n\t\t\t\tInspiron best Thin and Light Laptop");
printf("\n\n\t\t\t\t'Price' - ₹84,990 \n\n\t\t\t\t#AasthSpecial");
printf("\n\n\t\t\t\t'Code' of this product is : elec1 \n\n\t\t\t\t************************************");

printf("\n\n\n\t\t\t\t'Brand' - HP");
printf("\n\n\t\t\t\t'Product' - Core i3 11th Gen - (8 GB/512 GB SSD/Windows 11 Home) \n\n\t\t\t\t15s-fq2629TU Thin and Light Laptop");
printf("\n\n\t\t\t\t'Price' - ₹42,990   old price - ₹51,748 (16%% off)");
printf("\n\n\t\t\t\t'Code' of this product is : elec2  \n\n\t\t\t\t************************************");

printf("\n\n\n\t\t\t\t'Brand' - ASUS");
printf("\n\n\t\t\t\t'Product' - ROG Zephyrus G15 Ryzen 9 Octa Core 5900HS - \n\n\t\t\t\t(16 GB/1 TB SSD/Windows 10 Home/6 GB Graphics/NVIDIA GeForce RTX 3060/165 Hz)");
printf("\n\n\t\t\t\t'Price' - ₹1,41,990\n\n\t\t\t\t#BestFeatures");
printf("\n\n\t\t\t\t'Code' of this product is : elec3\n\n\t\t\t\t************************************");

printf("\n\n\n\t\t\t\t\t\tDO you want to select any of them ?\n\n\t\t\t\t\t\tEnter 'yes' or 'no' or '0' to exit: "); scanf("%s",yn);   
if ( strcmp(yn,"yes")==0 || strcmp(yn,"Yes")==0 || strcmp(yn,"YES")==0 ) {tobuyElec(); } 
else if(strcmp(yn,"0")==0){end();}
else { home(); }
}


void fas(){
        char yn[4];
    printf("\n\n\n\t\t\t\t'Brand' - SAARA...");
printf("\n\n\t\t\t\t'Product' - Embellished, Self Design Fashion Lycra Blend Saree  (Blue)");
printf("\n\n\t\t\t\t'Cloth' - For Women");
printf("\n\n\t\t\t\t'Price' - ₹399    old price - ₹1,663  (76%% off)");
printf("\n\n\t\t\t\t'Code' of this product is : fas1 \n\n\t\t\t************************************");

printf("\n\n\n\t\t\t\t'Brand' - GOLORY ");
printf("\n\n\t\t\t\t'Product' - Men Solid Polycotton Straight Kurta  (Black)");
printf("\n\n\t\t\t\t'Cloth' - For Men");
printf("\n\n\t\t\t\t'Price' - ₹459    old price - ₹1,599 (77%% off)");
printf("\n\n\t\t\t\t'Code' of this product is : fas2  \n\n\t\t\t************************************");

printf("\n\n\n\t\t\t\t'Brand' - Senthoora Stylish");
printf("\n\n\t\t\t\t'Product' - Boys Cotton Silk Dhoti, Shawl and Shirt Set");
printf("\n\n\t\t\t\t'Price' - ₹350\n\n\t\t\t#HurryOnlyOneLeft");
printf("\n\n\t\t\t\t'Code' of this product is : fas3\n\n\t\t\t************************************");

printf("\n\n\n\t\t\t\t\t\tDO you want to select any of them ?\n\n\t\t\t\t\t\tEnter 'yes' or 'no' or '0' to exit: "); scanf("%s",yn);   
if ( strcmp(yn,"yes")==0 || strcmp(yn,"Yes")==0 || strcmp(yn,"YES")==0 ) {tobuyFas(); } 
else if(strcmp(yn,"0")==0){end();}
else { home(); }
}

void mob(){
        char yn[4];
printf("\n\n\n\t\t\t\t'Brand' - ASUS...");
printf("\n\n\t\t\t\t'Product' - 5s (Storm White, 256 GB)  (12 GB RAM)");
printf("\n\n\t\t\t\t'Price' - ₹57,999  old price ₹63,999 9%%off");
printf("\n\n\t\t\t\t'Code' of this product is : mob1 \n\n\t\t\t************************************");

printf("\n\n\n\t\t\t\t'Brand' - SAMSUNG");
printf("\n\n\t\t\t\t'Product' - (64 GB)  (4 GB RAM)");
printf("\n\n\t\t\t\t'Price' - 17,575 \n\n\t\t\tSuper Stylish...!");
printf("\n\n\t\t\t\t'Code' of this product is : mob2  \n\n\t\t\t************************************");

printf("\n\n\n\t\t\t\t'Brand' - Micromax");
printf("\n\n\t\t\t\t'Product' - (64 GB)  (4 GB RAM)");
printf("\n\n\t\t\t\t'Price' - ₹9,999\n\n\t\t\t#MadeInIndia");
printf("\n\n\t\t\t\t'Code' of this product is : mob3\n\n\t\t\t************************************");
  
printf("\n\n\n\t\t\t\t\t\tDO you want to select any of them ?\n\n\t\t\t\t\t\tEnter 'yes' or 'no' or '0' to exit: "); scanf("%s",yn);   
if ( strcmp(yn,"yes")==0 || strcmp(yn,"Yes")==0 || strcmp(yn,"YES")==0 ) {tobuyMob(); } 
else if(strcmp(yn,"0")==0){end();}
else { home(); }
}


void expolreMore(char yn[5]){
printf("\n\n\t\t\t\t\tDo You want to Explore More ?\n\n\n\t\t\t\t\t\tEnter yes or no : ");
scanf("%s",yn);
    if(strcmp(yn,"yes")==0){
        home();
    }
    else{
        end();
    }
}

void signout(){
    if(wow==1){
    printf("\n\t\t\t\t\t\t\t0000000000000000000000000");
    printf("\n\t\t\t\t\t\t\t0000|---------------|0000");
    printf("\n\t\t\t\t\t\t\t0000|  SIGNING OUT  |0000");
    printf("\n\t\t\t\t\t\t\t0000|---------------|0000");
    printf("\n\t\t\t\t\t\t\t0000000000000000000000000"); 
    }
    
    printf("\n\t\t\t\t\t\t\t~~~~~~~~~~~~~~~~~~~~~~~~~");
    printf("\n\t\t\t\t\t\t\t~~~~|---------------|~~~~");
    printf("\n\t\t\t\t\t\t\t~~~~|  VISIT AGAIN  |~~~~");
    printf("\n\t\t\t\t\t\t\t~~~~|---------------|~~~~");
    printf("\n\t\t\t\t\t\t\t~~~~~~~~~~~~~~~~~~~~~~~~~"); 
    
}


void end(){
    
    signout();
   
printf("\n\t\t\t\t\t      ____________________________________________");
printf("\n\t\t\t\t\t     |                                            |");
printf("\n\t\t\t\t\t     |  INDIRA GANDHI NATIONAL TRIBAL UNIVERSITY  |");
printf("\n\t\t\t\t\t     |____________________________________________|\n");
    
    
    printf("\n    ((+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++))");    
    printf("\n        |__________|                                                                                                                  |"); 
    printf("\n        |          |             $     #$$$$$   #&&&&& #&&&&&  #$$$$$       #   $     $     #$$$$   $$$$$   $$$$$   #$$$$$            |");    
    printf("\n        |          |            $ $    #     &  #      #       #     &      #  $     $ $    #    $ #     # #     #  #     &           |");    
    printf("\n        | *CREATED -->         $   $   #<$$$$   #&&&&  #&&&&   #<$$$$       ##$     $   $   #$$$$  #     # #     #  #<$$$$            |");    
    printf("\n        |   *BY    |          $ ### $  #     &  #      #       #    &       #  $   $ ### $  #      #     # #     #  #    &            |"); 
    printf("\n        |          |         $       $ #$$$$$   #&&&&& #&&&&&  #     &      #   $ $       $ #       $$$$$   $$$$$   #     &           |"); 
    printf("\n        |__________|                                                                                                                  |"); 
    printf("\n    ((+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++))\n\n"); 
    
    printf("\n\t\t\t\t\t                588888888888888885");
    printf("\n\t\t\t\t\t            58888888888888888888888885");
    printf("\n\t\t\t\t\t       58888888888888888888888888888888888885");
    printf("\n\t\t\t\t\t      2222233333338888888888888833333332222222");
    printf("\n\t\t\t\t\t     288883       338888888888333        288883");
    printf("\n\t\t\t\t\t    288883           3448888444           288883");
    printf("\n\t\t\t\t\t    48883               444                 3884");
    printf("\n\t\t\t\t\t    333                                      333");
    printf("\n\t\t\t\t\t    3                                          3");
    printf("\n\t\t\t\t\t    1                                          1");
    printf("\n\t\t\t\t\t    1         @@@                 @@@          1");
    printf("\n\t\t\t\t\t    1       @      @            @      @       1");
    printf("\n\t\t\t\t\t    1     @          @        @          @     1");
    printf("\n\t\t\t\t\t    1                                          1");
    printf("\n\t\t\t\t\t    1                                          1");
    printf("\n\t\t\t\t\t    1               0             0     |      1");
    printf("\n\t\t\t\t\t    1                0          0              1"); 
    printf("\n\t\t\t\t\t     11                 0     0               11");
    printf("\n\t\t\t\t\t       1                  000               1");
    printf("\n\t\t\t\t\t        11                                1");
    printf("\n\t\t\t\t\t          111                           1");
    printf("\n\t\t\t\t\t             122                    122");
    printf("\n\t\t\t\t\t                 12             12");
    printf("\n\t\t\t\t\t                    12       12");
    printf("\n\t\t\t\t\t                       7777");
	char rukja[5];
printf("\n");
scanf("%s",rukja);
printf("%s",rukja);
exit(0);
}


