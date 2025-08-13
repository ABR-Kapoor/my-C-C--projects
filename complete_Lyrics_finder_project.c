#include <stdio.h>
#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

void home();
void songlist();
void tellInfo();
void ask();
void showLyric();
void choose();
void thlh();
void paso();
void butt();
void lauv();
void arcade();
void sri();
void tellpas();
void login();
void signin();
void givRate();

int loged=0;

void main()
{
    //sri();
    home();
    songlist();
    
}


void home(){
    
  
    printf("\n        ^^^^^^^^^^^^^^^^^^^^^^\t\t\t*****************************************\t\t\t ^^^^^^^^^^^^^^^^^^^^^^");
    printf("\n        ^^^^^^^^^^^^^^^^^^^^^^\t\t\t**|                                   |**\t\t\t ^^^^^^^^^^^^^^^^^^^^^^");
    printf("\n        ^^^^^^^^^^^^^^^^^^^^^^\t\t\t**|     $       #$$$$$    #$$$$$      |**\t\t\t ^^^^^^^^^^^^^^^^^^^^^^");
    printf("\n        ^^^^^^^^^^^^^^^^^^^^^^\t\t\t**|    $ $      #     &   #     &     |**\t\t\t ^^^^^^^^^^^^^^^^^^^^^^");
    printf("\n        ^^^^^^^^^^^^^^^^^^^^^^\t\t\t**|   $   $     #<$$$$    #<$$$$      |**\t\t\t ^^^^^^^^^^^^^^^^^^^^^^");
    printf("\n        ^^^^^^^^^^^^^^^^^^^^^^\t\t\t**|  $ ### $    #     &   #    &      |**\t\t\t ^^^^^^^^^^^^^^^^^^^^^^");
    printf("\n        ^^^^^^^^^^^^^^^^^^^^^^\t\t\t**| $       $   #$$$$$    #     &     |**\t\t\t ^^^^^^^^^^^^^^^^^^^^^^");
    printf("\n        ^^^^^^^^^^^^^^^^^^^^^^\t\t\t**|                                   |**\t\t\t ^^^^^^^^^^^^^^^^^^^^^^");
    printf("\n        ^^^^^^^^^^^^^^^^^^^^^^\t\t\t*****************************************\t\t\t ^^^^^^^^^^^^^^^^^^^^^^");
    
    printf("\n\n");

    
}


void songlist(){
    
    printf("\n\t\t|-----------------------------------------------------------------------------------------------------------|");
    printf("\n\t\t|                 |                 |                 |                 |                 |                 |");
    printf("\n\t\t|    TERA HONE    |                 |                 |    I LIKE ME    |                 |                 |");
    printf("\n\t\t|    LAGA HOON    |     PASOORI     |    BUTTABUMMA   |   BETTER WHEN   |     ARCADE      |    SRIVALLI     |");
    printf("\n\t\t|                 |                 |                 |    IM WITH U    |                 |                 |");
    printf("\n\t\t|                 |                 |                 |                 |                 |                 |");
    printf("\n\t\t|  [ T-SERISE ]   | [ COKE STUDIO ] |  [ADITYA MUSIC] |    [ LAUV ]     |   [ DUNCAN ]    | [ADITYA MUSIC]  |");
    printf("\n\t\t|                 |                 |                 |                 |                 |                 |");
    printf("\n\t\t|  ( HINGLISH )   |  ( HINGLISH )   |  ( ENGLISH )    |  ( HINGLISH )   |   ( HINGLISH )  |  ( HINGLISH )   |");
    printf("\n\t\t|-----------------------------------------------------------------------------------------------------------|");

    printf("\n\t\t        /\\                /\\               /\\                 /\\                /\\                /\\    ");
    printf("\n\t\t        |                 |                 |                 |                 |                 |          ");
    printf("\n\t\t        |                 |                 |                 |                 |                 |          ");
    printf("\n\t\t      { 1 }             { 2 }             { 3 }             { 4 }             { 5 }             { 6 }        ");
    printf("\n\t\t        |                 |                 |                 |                 |                 |          ");
    printf("\n\t\t      code              code              code              code              code              code|");
ask();
}


void ask(){
int cho;

    printf("\n\n\n\n\n\t\t\t\t( Write any number to refer that Song (example: 7) )");
    printf("\n\n\t\t\t\tWhich song do you want to choose : ");
    scanf("%d",&cho);
choice:        
    switch(cho){
    
    case 1 :    if(loged==0){
                login();
                } thlh();
    case 2 :    if(loged==0){
                login();
                } paso();
    case 3 :    if(loged==0){
                login();
                }   butt();
    case 4 :    if(loged==0){
                login();
                } lauv();
    case 5 :    if(loged==0){
                login();
                } arcade();
    case 6 :    if(loged==0){
                login();
                } sri();
    
    default :
        printf("\n\n\t\t\t\t\t\tTry again ( WRONG CODE )");
        printf("\n\t\t\t\t( Write the above SONG CODE to refer that SONG LYRICS (example: 6) )");
        printf("\n\n\t\t\t\t\tWhich Category do you want to Choose : ");
        scanf("%d",&cho);
        goto choice;
    }
    // if(!(loged==0)){
    // login();
    // }
}


void tellpas(){
    printf("\n\t\t\t\t\t\t\t\t\t\tYour password is - 125518");
}



void login(){
    char name[50];
    printf("\n\n\t\t\t\tPlease Enter your name here : ");
    scanf("%s",name);
    
    int pswd;
    printf("\n\n\n\t\t\t\tENTER 0 TO SKIP LOGIN PROCESS");
    tellpas();
    printf("\n\n\t\t\t\tPlease Enter your password here : "); 
    scanf("%d",&pswd);
    
    recheck:
     if(pswd==0){
         return;
     }
     
    int i=1;
    
    while(i<=3){
    if(pswd==125518){
        signin();
        return; 
    }
    else {
            i++;
            printf("\n\t\t\t\ttry again : ");
            scanf("%d",&pswd);
            if(i<=4){goto recheck;}
        }
}
   
//end();
return;
}

void signin(){
    printf("\n\t\t\t\t\t\t\t0000000000000000000000000");
    printf("\n\t\t\t\t\t\t\t0000|---------------|0000");
    printf("\n\t\t\t\t\t\t\t0000|    SIGN IN    |0000");
    printf("\n\t\t\t\t\t\t\t0000|---------------|0000");
    printf("\n\t\t\t\t\t\t\t0000000000000000000000000\n\n");

    loged=1;
}

void end(){

    printf("\n\t\t\t\t\t\t\t~~~~~~~~~~~~~~~~~~~~~~~~~");
    printf("\n\t\t\t\t\t\t\t~~~~|---------------|~~~~");
    printf("\n\t\t\t\t\t\t\t~~~~|  VISIT AGAIN  |~~~~");
    printf("\n\t\t\t\t\t\t\t~~~~|---------------|~~~~");
    printf("\n\t\t\t\t\t\t\t~~~~~~~~~~~~~~~~~~~~~~~~~"); 
    
    printf("\n    ((+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++))");    
    printf("\n        |__________|                                                                                                                  |"); 
    printf("\n        |          |             $     #$$$$$   #&&&&& #&&&&&  #$$$$$       #   $     $     #$$$$   $$$$$   $$$$$   #$$$$$            |");    
    printf("\n        |          |            $ $    #     &  #      #       #     &      #  $     $ $    #    $ #     # #     #  #     &           |");    
    printf("\n        | *CREATED -->         $   $   #<$$$$   #&&&&  #&&&&   #<$$$$       ##$     $   $   #$$$$  #     # #     #  #<$$$$            |");    
    printf("\n        |   *BY    |          $ ### $  #     &  #      #       #    &       #  $   $ ### $  #      #     # #     #  #    &            |"); 
    printf("\n        |          |         $       $ #$$$$$   #&&&&& #&&&&&  #     &      #   $ $       $ #       $$$$$   $$$$$   #     &           |"); 
    printf("\n        |__________|                                                                                                                  |"); 
    printf("\n    ((+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++))\n\n"); 
    getch();
    exit(0);
}

void expolreMore(){
    char yn[5];
    printf("\n\n\t\t\t\t\tDo You want to Explore More ?");
    firBol:

printf("\n\n\n\t\t\t\t\t\tEnter yes or no : ");
scanf("%s",yn);
    if(strcmp(yn,"yes")==0){
        songlist(); ask();
    }
    else if(strcmp(yn,"no")==0){
        end();
    }
    else{
        printf("\n\n\t\t\t\t\tINVAID INPUT\n\t\t\t\t\tTry Again");
        goto firBol;
    }
}


void givRate(){
    int rate;
   printf("\n\n\t\t\t\t\tHow much rating will you to this Song\n\n\t\t\t\t\t\tOUT OF 10 : ");
   scanf("%d",&rate);
   if(rate<=10){
       printf("\n\n\t\t\t\tThanks For Rating Us :)");
   }
   else{
       printf("\n\n\t\t\t\t\tInvalid Rating :\\ !!\n\t\t\t\t\tAnyways, Try Again Later");
   }
   return;
}



void thlh(){
char yn[4];    
printf("\n\n\t\t\t\t\tShining in the setting sun");
printf("\n\t\t\t\tLike a pearl up on the ocean     ");
printf("\n\t\t\t\tCome and feel me, girl feel me	 ");
printf("\n\n\t\t\t\t\tShining in the setting sun	     ");
printf("\n\t\t\t\tLike a pearl up on the ocean	 ");
printf("\n\t\t\t\tCome and heal me, girl heal me	 ");
printf("\n\n\t\t\t\t\tThinking about the love in ");
printf("\n\t\t\t\tmaking And the life we're sharing	     ");
printf("\n\t\t\t\tCome and feel me, girl feel me	 ");
printf("\n\n\t\t\t\t\tShining in the setting sun	     ");
printf("\n\t\t\t\tLike a pearl up on the ocean	 ");
printf("\n\t\t\t\tCome and feel me, come on heal me \n\n\t\t\t\t_____________________________________________________");


printf("\n\n\t\t\t\t\tHua joh tu bhi mera mera");
printf("\n\t\t\t\tTera joh iqraar hua");
printf("\n\t\t\t\tToh kyun na main bhi keh doon keh doon");
printf("\n\t\t\t\tHua mujhe bhi pyar hua\n\n\t\t\t\t_____________________________________________________\n");

printf("\n\t\t\t\tTera hone laga hoon");
printf("\n\t\t\t\tKhone laga hoon");
printf("\n\n\t\t\t\tJab se mila hoon");
printf("\n\t\t\t\tTera hone laga hoon");
printf("\n\t\t\t\tKhone laga hoon");
printf("\n\t\t\t\tJab se mila hoon\n\n\t\t\t\t_____________________________________________________");

printf("\n\n\t\t\t\t\tShining in the setting sun");
printf("\n\t\t\t\tLike a pearl up on the ocean     ");
printf("\n\t\t\t\tCome and feel me, girl feel me	 ");
printf("\n\n\t\t\t\t\tShining in the setting sun	     ");
printf("\n\t\t\t\tLike a pearl up on the ocean	 ");
printf("\n\t\t\t\tCome and heal me, girl heal me\n\n\t\t\t\t_____________________________________________________\n");

printf("\n\t\t\t\t   Waise toh maan mera pehle bhi raaton mein");
printf("\n\t\t\t\t   Aksar hi chahat ke haan sapne sanjota tha");
printf("\n\n\t\t\t\t Pehle bhi dhadkan yeh dhun koi gaati thi");
printf("\n\t\t\t\t   Par ab joh hota hai woh pehle na hota tha");
printf("\n\t\t\t\t   Hua hai tujhe joh bhi joh bhi");
printf("\n\t\t\t\t   Mujhe bhi is paar hua");
printf("\n\t\t\t\t   Toh kyun na main bhi keh doon keh doon	");
printf("\n\n\t\t\t\t Hua mujhe bhi pyar hua\n\n\t\t\t\t_____________________________________________________\n\t");

printf("\n\t\t\t\t Aankhon se chhu loon ki baahein tarasti hai          ");
printf("\n\t\t\t\t Dil ne pukara hai haan ab toh chale aao	           ");
printf("\n\t\t\t\t Aao ke shabnam ki boondein barasti hai	             ");
printf("\n\t\t\t\t Mausam ishara hai haan ab toh chale aao	             ");
printf("\n\t\t\t\t Baahon mein dale baahein baahein	               ");
printf("\n\t\t\t\t Baahon ka jaise haar hua	                       ");
printf("\n\t\t\t\t Haan maana maine maana maana	                   ");
printf("\n\t\t\t\t Hua mujhe bhi pyar hua                       \n\t\t\t\t_____________________________________________________\n\t");


printf("\n\t\t\t\t Tera hone laga hoon	             ");
printf("\n\t\t\t\t Khone laga hoon	   	             ");
printf("\n\t\t\t\t Jab se mila hoon         ");
printf("\n\t\t\t\t Tera hone laga hoon         ");
printf("\n\t\t\t\t Khone laga hoon	            ");
printf("\n\t\t\t\t Jab se mila hoon      \n\t\t\t\t_____________________________________________________\n\t");


printf("\n\n\t\t\t\t\tShining in the setting sun");
printf("\n\t\t\t\tLike a pearl up on the ocean     ");
printf("\n\t\t\t\tCome and feel me, girl feel me	 ");
printf("\n\n\t\t\t\t\tShining in the setting sun	     ");
printf("\n\t\t\t\tLike a pearl up on the ocean	 ");
printf("\n\t\t\t\tCome and heal me, girl heal me	 ");
printf("\n\n\t\t\t\t\tThinking about the love in ");
printf("\n\t\t\t\tmaking And the life we're sharing	     ");
printf("\n\t\t\t\tCome and feel me, girl feel me	 ");
printf("\n\n\t\t\t\t\tShining in the setting sun	     ");
printf("\n\t\t\t\tLike a pearl up on the ocean	 ");
printf("\n\t\t\t\tCome and feel me, come on heal me \n\n\t\t\t\t_____________________________________________________");
printf("\n\t\t\t\t_____________________________________________________");
givRate();
expolreMore();
}


void paso(){
    
printf("\n\t&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&");
printf("\n\t%%%%                                                            %%%%");                                        
printf("\n\t%%%%  ******   ****    *****   *****   *****   ******  *******  %%%%");           
printf("\n\t%%%%  *     * *    *  *       *     * *     *  *     *    *     %%%%");                                                                     
printf("\n\t%%%%  * ****  ******   *****  *     * *     *  * ****     *     %%%%");                            
printf("\n\t%%%%  *       *    *        * *     * *     *  *  *       *     %%%%");                                                        
printf("\n\t%%%%  *       *    *   *****   *****   *****   *    *  *******  %%%%");                
printf("\n\t%%%%                                                            %%%%");                                                
printf("\n\t&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&\n\n");

printf("\n\t\t\t\t Agg Lavan Majboori Nu          ");
printf("\n\t\t\t\t Aan Jaan Di Pasoori Nu         ");
printf("\n\t\t\t\t Zehar Bane Haa Teri           ");
printf("\n\t\t\t\t Pee Javan Main Poori Nu                       \n\t\t\t\t_____________________________________________________\n\t");


printf("\n\t\t\t\t Aana Si Oh Nai Aaya               ");
printf("\n\t\t\t\t Dil Baang Baang Mera Takraya               ");
printf("\n\t\t\t\t Kaga Bol Ke Das Jaavein               ");
printf("\n\t\t\t\t Pavan Gheyo Dee Choori Nu            \n\t\t\t\t_____________________________________________________\n\t");


printf("\n\t\t\t\t Raawaan Ch Baawan Ch         ");
printf("\n\t\t\t\t Oh Nu Lukawaan          ");
printf("\n\t\t\t\t Koi Mainu Naa Roke   \n\t\t\t\t_____________________________________________________\n\t");


printf("\n\t\t\t\t Mere Dhol Judaiyan Di ");
printf("\n\t\t\t\t Tainu Khabar Kivein Hove         ");
printf("\n\t\t\t\t Aa Jaave Dil Tera    ");
printf("\n\t\t\t\t Pura Vi Na Hove \n\t\t\t\t_____________________________________________________\n\t");


printf("\n\t\t\t\t Haan Baniyan Banaiyan Di ");
printf("\n\t\t\t\t Gall Baat Kivein Hove         ");
printf("\n\t\t\t\t Aa Jaave Dil Tera     ");
printf("\n\t\t\t\t Pura Vi Na Hove \n\t\t\t\t_____________________________________________________\n\t");  


printf("\n\t\t\t\t Bhool Gayi Majboori Nu     ");
printf("\n\t\t\t\t Duniya Di Dastoori Nu        ");
printf("\n\t\t\t\t Saath Tera Hai Bathera       ");
printf("\n\t\t\t\t Poora Kar Zaroori Nu     \n\t\t\t\t_____________________________________________________\n\t");


printf("\n\t\t\t\tAana Si Oh Nai Aay");
printf("\n\t\t\t\tRaasta Naa Dikhlaay");
printf("\n\t\t\t\tDil Humara De Sahar");
printf("\n\t\t\t\tKhaahishaat Adhuri N\n\t\t\t\t_____________________________________________________\n\t");
printf("\n\t\t\t\tWaari Main Jaavan "       );        
printf("\n\t\t\t\tMain Tainu Bulavaan "     );       
printf("\n\t\t\t\tGall Saari Tan Hove "   );
printf("\n\t\t\t\tMere Dhol Judaiyan Di\n\t\t\t\t_____________________________________________________\n\t"  );         
printf("\n\t\t\t\tTenu Khabar Kivein Hove"  );          
printf("\n\t\t\t\tAa Jaave Dil Tera "       );                          
printf("\n\t\t\t\tPoora Vi Naa Hove\n\t\t\t\t_____________________________________________________\n\t "); 
printf("\n\t\t\t\tHaan Baniyan Banaiyan Di" );          
printf("\n\t\t\t\tGall Baat Kivein Hove "   );            
printf("\n\t\t\t\tAa Jaave Dil Tera   "  );
printf("\n\t\t\t\tPoora Vi Naa Hove   \n\t\t\t\t_____________________________________________________\n\t ");             
printf("\n\t\t\t\tMere Dhol Judaiyan Di    ");        
printf("\n\t\t\t\tSardaari Na Hove"      );
printf("\n\t\t\t\tMere Dhol Judaiyan Di\n\t\t\t\t_____________________________________________________\n\t");                       
printf("\n\t\t\t\tAaaaaaaa "                );  
printf("\n\t\t\t\tMere Dhol Judaiyaan Di"   );                        
printf("\n\t\t\t\tSardaari Naa Hove    \n\t\t\t\t_____________________________________________________");  
printf("\n\t\t\t\tSab Yaaaran Di                             ");
printf("\n\t\t\t\tDildaaran Di      ");         
printf("\n\t\t\t\tSab Yaaaran Di  "); 
printf("\n\t\t\t\tDildaaran Di   \n\t\t\t\t_____________________________________________________\n\t       ");
printf("\n\t\t\t\tAazaari Naa Hove");
printf("\n\t\t\t\tAa Chalein Le Ke Tujhe");                             
printf("\n\t\t\t\tHai Jahaan Silsile \n\t\t\t\t_____________________________________________________\n\t   ");               
printf("\n\t\t\t\tTu Hai Wahi    ");                         
printf("\n\t\t\t\tHai Teri Kami     ");                        
printf("\n\t\t\t\tBana De, Saaja De  \n\t\t\t\t_____________________________________________________\n\t   ");              
printf("\n\t\t\t\tPanah De Hume       ");                      
printf("\n\t\t\t\tBana De, Saaja De   ");                          
printf("\n\t\t\t\tPanah De Hume       ");                      
printf("\n\t\t\t\tAgg Lavan Majboori Nu \n\t\t\t\t_____________________________________________________\n\t");                  
printf("\n\t\t\t\tAan Jaan Di Pasoori Nu ");                            
printf("\n\t\t\t\tZehar Bane Haan Teri   ");                          
printf("\n\t\t\t\tPee Jaavan Main Poori Nu \n\t\t\t\t_____________________________________________________\n\t");                     
printf("\n\t\t\t\tRaawaan Ch Baawan Ch    ");                         
printf("\n\t\t\t\tOh Nu Lukawaan          ");                   
printf("\n\t\t\t\tKoi Mainu Na Roke       ");                      
printf("\n\t\t\t\tMere Dhol Judaiyan Di   \n\t\t\t\t_____________________________________________________\n");   
printf("\n\t\t\t\tTainu Khabar Kivein Hove      ");        
printf("\n\t\t\t\tAa Jaave Dil Tera             "); 
printf("\n\t\t\t\tPoora Vi Naa Hove             "); 
printf("\n\t\t\t\tHaan Baniyan Banaiyan Di  \n\t\t\t\t_____________________________________________________");      
printf("\n\t\t\t\tGall Baat Kivein Hove              ");
printf("\n\t\t\t\tAa Jaave Dil Tera              ");
printf("\n\t\t\t\tPoora Vi Naa Hove \n\t\t\t\t_____________________________________________________\n\t");
printf("\n\t\t\t\tPoora Vi Naa Hove      ");        
printf("\n\t\t\t\tPoora Vi Naa Hove \n\n\t\t\t\t_____________________________________________________");


 
printf("\n\t\t\t\t_____________________________________________________");
givRate();
expolreMore();    
    
}


void butt(){

printf("\n\t\t\t\t Inthakanna Manchi Polikedi           ");
printf("\n\t\t\t\t Naaku Thattaledu Gaani Ammu         ");
printf("\n\t\t\t\t Ee Love Anedi Bubble-u Gum-mu             ");
printf("\n\t\t\t\t Antukunnadhante Podhu Nammu                   \n\t\t\t\t_____________________________________________________\n\t");
printf("\n\t\t\t\t Mundu Nunchi Andharanana Maate Gaani");
printf("\n\t\t\t\t Malli Anatanaane Ammu            ");
printf("\n\t\t\t\t Idhi Cheppakunda Vache Thummo    ");
printf("\n\t\t\t\t Premanaapaleru Nannu Nammu        \n\t\t\t\t_____________________________________________________\n\t");
printf("\n\t\t\t\t Ettaga Anaee Yeduru Choopuki             ");
printf("\n\t\t\t\t Thaginattuga Nuvvu Badhulu Chebithive         ");
printf("\n\t\t\t\t Arey Devuda, Idhendhanentha Lopate                     \n\t\t\t\t_____________________________________________________\n\t");
printf("\n\t\t\t\t Pilladanta Deggarayi Nannu Cheradheestive                                             ");
printf("\n\t\t\t\t Butta Bomma, Butta Bomma,         ");
printf("\n\t\t\t\t Nannu Suttukuntive                  ");
printf("\n\t\t\t\t Zindagike Atta Bommayi                        \n\t\t\t\t_____________________________________________________\n\t");
printf("\n\t\t\t\t Janta Kattukuntive                    ");
printf("\n\t\t\t\t Buttabomma, Buttabomma Nannu Suttukuntive                                       ");
printf("\n\t\t\t\t Zindagi-Ke Atta Bommai Janta Kattu Kuntive                                         ");
printf("\n\t\t\t\t Multiplex Loni Audience Laga                        \n\t\t\t\t_____________________________________________________\n\t");  
printf("\n\t\t\t\t Mounamguna Gani Ammu             ");
printf("\n\t\t\t\t Lona Dandanaka Jariginde Nammu                              ");
printf("\n\t\t\t\t Dimma Diriginaade Mind Sim-mu                                                   ");
printf("\n\t\t\t\tRajula Kalam Kaadhu              \n\t\t\t\t_____________________________________________________\n\t");
printf("\n\t\t\t\tRathamo Gurran Levu                     ");
printf("\n\t\t\t\tAddhan Mundara Natho Nene                     ");
printf("\n\t\t\t\tYudham Chestaante                                                 ");
printf("\n\t\t\t\tGaajula Chethulu Jaapi       \n\t\t\t\t_____________________________________________________\n\t");
printf("\n\t\t\t\tDeggarakochina Nuvvu    "       );        
printf("\n\t\t\t\tChepallo Chitikesi, Chakkaravarthini Chesave            "     );       
printf("\n\t\t\t\tChinnaga Chinnkku Thumparadigithe                                                  "   );
printf("\n\t\t\t\tKundapothaga Tufaan-u Thestive                                          \n\t\t\t\t_____________________________________________________\n\t"  );         
printf("\n\t\t\t\tMaataga O Malle Poovunadigithe                          "  );          
printf("\n\t\t\t\tMootaga Pola Thotaga, Painochi Padithive                           "       );                          
printf("\n\t\t\t\tButta Bomma, Butta Bomma Nannu Suttukuntive                    \n\t\t\t\t_____________________________________________________\n\t "); 
printf("\n\t\t\t\tZindagi-Ke Atta Bommai Janta Kattu Kuntive                        " );          
printf("\n\t\t\t\tVeli Ninda Nannu Theesi                                     "   );            
printf("\n\t\t\t\tBottu Pettukuntive                                     "  );
printf("\n\t\t\t\tKaali Kindi Puvvu Nenu Nethinetu Kuntive                                                \n\t\t\t\t_____________________________________________________\n\t ");             
printf("\n\t\t\t\tInthakanna Manchi Polikedi                                                         ");        
printf("\n\t\t\t\tNaaku Thattaledu Gaani Ammu                                                                                              "      );
printf("\n\t\t\t\tEe Love Anedi Bubble-u Gum-mu                                                          \n\t\t\t\t_____________________________________________________\n\t");                       
printf("\n\t\t\t\tAntukunnadhante Podhu Nammu                          "                );  
printf("\n\t\t\t\tMundu Nunchi Andharanana Maate Gaani      "   );                        
printf("\n\t\t\t\tMalli Anatanaane Ammu\n\t\t\t\t_____________________________________________________");  
printf("\n\t\t\t\tIdhi Cheppakunda Vache Thummo                        ");
printf("\n\t\t\t\tPremanapaleru Nannu Nammu   \n\t\t\t\t_____________________________________________________     ");         

printf("\n\t\t\t\t_____________________________________________________");
givRate();
expolreMore();    
    
}


void lauv(){

printf("\n\t\t\t\t To be young and in love in New York City  ");
printf("\n\t\t\t\t To not know who I am but still know that I'm good long as you're here with me  ");
printf("\n\t\t\t\t To be drunk and in love in New York City ");
printf("\n\t\t\t\t Midnight into morning coffee");
printf("\n\t\t\t\t Burning through the hours talking\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\t Damn, I like me better when I'm with you");
printf("\n\t\t\t\t I like me better when I'm with you");
printf("\n\t\t\t\t I knew from the first time, I'd stay for a long time 'cause");
printf("\n\t\t\t\t I like me better when");
printf("\n\t\t\t\t I like me better when I'm with you\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\t I don't know what it is but I got that feeling");
printf("\n\t\t\t\t Waking up in this bed next to you swear the room ");
printf("\n\t\t\t\t Yeah, it got no ceiling ");
printf("\n\t\t\t\t If we lay, let the day just pass us by ");
printf("\n\t\t\t\t I might get to too much talking ");
printf("\n\t\t\t\t I might have to tell you something \n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\t Damn, I like me better when I'm with you         ");
printf("\n\t\t\t\t I like me better when I'm with you");
printf("\n\t\t\t\t I knew from the first time, I'd stay for a long time 'cause");
printf("\n\t\t\t\t I like me better when");
printf("\n\t\t\t\t I like me better when I'm with you\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\t Stay awhile, stay awhile    ");
printf("\n\t\t\t\t Stay here with me         ");
printf("\n\t\t\t\t Stay awhile, stay awhile, oh     ");
printf("\n\t\t\t\t Stay awhile, stay awhile   ");
printf("\n\t\t\t\t Stay here with me  ");
printf("\n\t\t\t\t Lay here with me  \n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\tI like me better when I'm with you (yes, I do, yes, I do, babe)");
printf("\n\t\t\t\tI like me better when I'm with you (ooh, no)");
printf("\n\t\t\t\tI knew from the first time, I'd stay for a long time ,cause   ");
printf("\n\t\t\t\tI like me better when  ");
printf("\n\t\t\t\tI like me better when I'm with you \n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\t(I like me, I like me)");
printf("\n\t\t\t\t(Look who you made me, made me, oh, no)");
printf("\n\t\t\t\tI like me better when I'm with you\n\t\t\t\t_____________________________________________________\n\t    ");


printf("\n\t\t\t\t_____________________________________________________");
givRate();
expolreMore();    
    
}


void arcade(){

printf("\n\t\t\t\t A broken heart is all that's left,  ");
printf("\n\t\t\t\t I'm still fixing all the cracks, ");
printf("\n\t\t\t\t Lost a couple of pieces when,");
printf("\n\t\t\t\t I carried it, carried it, carried it home.\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\t I'm afraid of all I am,");
printf("\n\t\t\t\t My mind feels like a foreign land,");
printf("\n\t\t\t\t Silence ringing inside my head,");
printf("\n\t\t\t\t Please, carry me, carry me, carry me home.\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\tI spent all of the love I've saved,");
printf("\n\t\t\t\tWe were always a losing game,");
printf("\n\t\t\t\tSmall-town boy in a big arcade,                         ");
printf("\n\t\t\t\tI got addicted to a losing game,");
printf("\n\t\t\t\tOoh, ooh,");
printf("\n\t\t\t\tAll I know, all I know,");
printf("\n\t\t\t\tLoving you is a losing game.\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\tHow many pennies in the slot,");
printf("\n\t\t\t\tgiving us up, didn't take a lot,");
printf("\n\t\t\t\tI saw the end before it begun,");
printf("\n\t\t\t\tStill I carried, I carried, I carried on.\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\tOoh, ooh");
printf("\n\t\t\t\tAll I know, all I know,");
printf("\n\t\t\t\tLoving you is a losing game.\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\tI don't need your games, game over,");
printf("\n\t\t\t\tGet me off this rollercoaster,\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\tOoh, ooh");
printf("\n\t\t\t\tAll I know, all I know,");
printf("\n\t\t\t\tLoving you is a losing game.\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\t_____________________________________________________");
givRate();
expolreMore();    
    
}

void sri(){

printf("\n\t\t\t\t Nazrein milte hi nazron se");
printf("\n\t\t\t\t Nazron ko churaye");
printf("\n\t\t\t\t Kaisi yeh haya teri");
printf("\n\t\t\t\t Jo tu palkon ko jhukaye.\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\t Rabb jo poshida hai      ");
printf("\n\t\t\t\t Usko nihare tu ");
printf("\n\t\t\t\t Aur jo garveeda hai");
printf("\n\t\t\t\t Usko taale tu\n\t\t\t\t_____________________________________________________\n\t    ");


printf("\n\t\t\t\tTeri jhalak asharfi srivalli ");
printf("\n\t\t\t\tNaina madak barfi");
printf("\n\t\t\t\tTeri jhalak asharfi srivalli,");
printf("\n\t\t\t\tBaatein kare do harfi\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\tHmm.. saara zamana ");
printf("\n\t\t\t\tHai mere pichhe");
printf("\n\t\t\t\tPar yeh deewana");
printf("\n\t\t\t\tHai tere pichhe,");
printf("\n\t\t\t\tSar yeh jhukne na doon                                           ");
printf("\n\t\t\t\tDuniya ke aage");
printf("\n\t\t\t\tPar teri payal dekhun");
printf("\n\t\t\t\tKar ke sar niche\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\tNa tamanna heera panna");
printf("\n\t\t\t\tMujhko hai bas tera banna ");
printf("\n\t\t\t\tEk jhalak teri aankon mein");
printf("\n\t\t\t\tKhwab saja jaaye ");
printf("\n\t\t\t\tTeri jhalak asharfi srivalli");
printf("\n\t\t\t\tNaina madak barfi");
printf("\n\t\t\t\tTeri jhalak asharfi srivalli");
printf("\n\t\t\t\tBaatein kare do harfi\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\tLayi layi laga layi layi");
printf("\n\t\t\t\tLayi layi laga layi layi...\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\tTeri saheliyan sada mamooli");
printf("\n\t\t\t\tUske mukable tholdi tu bhali");
printf("\n\t\t\t\tJaise hi solwan chadh jaaye savan");
printf("\n\t\t\t\tTu kya har ladki dikhe phoolon ki kali");
printf("\n\t\t\t\tBans pe lipti laal saree");
printf("\n\t\t\t\tWoh bhi dikhe raj kumari");
printf("\n\t\t\t\tJhumke bindi aur gajre se");
printf("\n\t\t\t\tRoop nikhar jaaye phir bhi\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\tTeri jhalak asharfi srivalli ");
printf("\n\t\t\t\tNaina madak barfi");
printf("\n\t\t\t\tTeri jhalak asharfi srivalli,");
printf("\n\t\t\t\tBaatein kare do harfi\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\tLayi layi laga layi layi");
printf("\n\t\t\t\tLayi layi laga layi layi...\n\t\t\t\t_____________________________________________________\n\t    ");

printf("\n\t\t\t\t_____________________________________________________");
givRate();
expolreMore();    
    
}


// printf("\n\t\t\t\t\t\t\t&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&");
// printf("\n\t\t\t\t\t\t\t%%%%                                                            %%%%");                                        
// printf("\n\t\t\t\t\t\t\t%%%%  *******  ****    *****   *****   *****   ******* *******  %%%%");           
// printf("\n\t\t\t\t\t\t\t%%%%  *     * *    *  *       *     * *     *  *     *    *     %%%%");                                                                     
// printf("\n\t\t\t\t\t\t\t%%%%  * ****  ******   *****  *     * *     *  * ****     *     %%%%");                            
// printf("\n\t\t\t\t\t\t\t%%%%  *       *    *        * *     * *     *  *  *       *     %%%%");                                                        
// printf("\n\t\t\t\t\t\t\t%%%%  *       *    *   *****   *****   *****   *    *  *******  %%%%");                
// printf("\n\t\t\t\t\t\t\t%%%%                                                            %%%%");                                                
// printf("\n\t\t\t\t\t\t\t&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&");
