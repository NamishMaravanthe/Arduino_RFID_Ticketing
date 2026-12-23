#include <SPI.h>
#include <MFRC522.h>
#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2); 
#include <Servo.h>
 
#define SS_PIN 10
#define RST_PIN 9

Servo myservo1;  // entry gate
Servo myservo2;  // exit gate
int pos1 = 0;
int pos2 = 0;

MFRC522 mfrc522(SS_PIN, RST_PIN);   // Create MFRC522 instance.

int a=100 , b=200 , c=500 , d=1000 , i=2000 , j=5000 , k=10000;
int e=7;
int w=1 , x=1 , y=1 , z=1 , f=1 , g=1 , h=1 ;

void setup() 
{
  myservo1.attach(2);
  myservo2.attach(3); 
  lcd.begin(16,2);
  lcd.init();
  Serial.begin(9600);   // Initiate a serial communication
  SPI.begin();          // Initiate  SPI bus
  mfrc522.PCD_Init();   // Initiate MFRC522
  lcd.backlight();


   lcd.clear();
   lcd.setCursor(0,0);
   lcd.print("KSRTC KARNATAKA");
   lcd.setCursor(0,1);
   delay(300);
   lcd.print("  WELCOMES YOU  ");
   delay(4000);
   lcd.clear();
   delay(100);
   lcd.setCursor(0,0);
   lcd.print("Bus Route:");
   delay(300);
   lcd.setCursor(0,1);
   lcd.print("KUNDAPURA TO ");
   delay(700);
   lcd.clear();
   lcd.setCursor(0,0);
   lcd.print("BENGALURU");
   delay(1000);
   lcd.setCursor(0,1);
   lcd.print("BENGALURU");
   lcd.setCursor(10,1);
   lcd.print("TO");
   delay(2000);
   lcd.clear();
   lcd.setCursor(0,0);
   lcd.print("KUNDAPURA");
   delay(3000);
   lcd.clear();
   lcd.setCursor(0,0);
   lcd.print("WELCOME TO SMART");
   delay(300);
   lcd.setCursor(0,1);
   lcd.print("     TICKET     ");
   delay(1000);
   lcd.clear();
   lcd.setCursor(3,0);
   lcd.print("COLLECTION");
   delay(300);
   lcd.setCursor(4,1);
   lcd.print("SYSTEM");
    
  delay(2500);
  lcd.clear();
  pinMode(A0, INPUT);
  pinMode(A1, INPUT);
 
  pinMode(4, OUTPUT); //Bus Run
  digitalWrite(4 , LOW);

  pinMode(5 , OUTPUT);
  digitalWrite(5 , LOW);
  
  
 
 
 }
void loop() 
{   

    if((digitalRead(A0)))  // bus Stop
      { 
        delay(200);
        digitalWrite(4 , LOW);
        delay(500);
        myservo2.write(pos2=90); // exit gate
       
       if(e>0) 
       {
        myservo1.write(pos1=90); // entry gate
       }
       
        
       
        
        if(w==0)
        { a=a-35; }

         if(x==0)
        { b=b-35; }

         if(y==0)
        { c=c-35; }

         if(z==0)
        { d=d-35; }
        
         if(f==0)
        { i=i-150; }
         
         if(g==0)
        { j=j-150; }
         if(h==0)
        { k=k-300; }
        
        
        delay(300);
        
        }

     if((digitalRead(A1)))  // bus Start

     {
        delay(500);
        myservo1.write(pos1=0); // entry gate
         myservo2.write(pos2=0); // exit gate
        delay(1000);
        digitalWrite(4 , HIGH);
        
       
      
      
      }


  
  lcd.setCursor(0,0);
  lcd.print("Seats Available");
  lcd.setCursor(8,1);
  lcd.print(e);

  
 
  if ( ! mfrc522.PICC_IsNewCardPresent()) 
  {
    return;
  }
  // Select one of the cards
  if ( ! mfrc522.PICC_ReadCardSerial()) 
  {
    return;
  }
  //Show UID on serial monitor
  Serial.print("UID tag :");
  String content= "";
  byte letter;
  for (byte i = 0; i < mfrc522.uid.size; i++) 
  {
     Serial.print(mfrc522.uid.uidByte[i] < 0x10 ? " 0" : " ");
     Serial.print(mfrc522.uid.uidByte[i], HEX);
     content.concat(String(mfrc522.uid.uidByte[i] < 0x10 ? " 0" : " "));
     content.concat(String(mfrc522.uid.uidByte[i], HEX));
  }
  Serial.println();
  Serial.print("Message : ");
  content.toUpperCase();


           if (content.substring(1) == "09 D1 C1 99") // enter your own card number after copying it from serial monitor
  {
   digitalWrite(5 , HIGH);
   delay(200);
   digitalWrite(5 , LOW);
   
     if(w==1)
      {
        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(a);
      delay(1500);
      lcd.clear();
      e=e-1;
      w=0;
      }

      else
      {
       e=e+1;
       w=1; 

        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(a);
      delay(1500);
      lcd.clear();
        }
     
   
 
  }



           if (content.substring(1) == "F7 95 CA A7") // enter your own card number after copying it from serial monitor
  {
    digitalWrite(5 , HIGH);
   delay(200);
   digitalWrite(5 , LOW);
  
    if(x==1)
      {
        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(b);
      delay(1500);
      lcd.clear();
      e=e-1;
      x=0;
      }

      else
      {
       e=e+1;
       x=1; 

        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(b);
      delay(1500);
      lcd.clear();
        }
   
 
  }
   
 
            if (content.substring(1) == "03 54 02 0B") // enter your own card number after copying it from serial monitor
  {
 digitalWrite(5 , HIGH);
   delay(200);
   digitalWrite(5 , LOW);
   
  if(y==1)
      {
        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(c);
      delay(1500);
      lcd.clear();
      e=e-1;
      y=0;
      }

      else
      {
       e=e+1;
       y=1; 

       lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(c);
      delay(1500);
      lcd.clear();
        }
   
  }  


           if (content.substring(1) == "59 D2 F2 97") // enter your own card number after copying it from serial monitor
  {

     digitalWrite(5 , HIGH);
   delay(200);
   digitalWrite(5 , LOW);
   
  if(z==1)
      {
        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(d);
      delay(1500);
      lcd.clear();
      e=e-1;
      z=0;
      }

      else
      {
       e=e+1;
       z=1;

         lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(d);
      delay(1500);
      lcd.clear();
        }
   
  }  

   
          if (content.substring(1) == "69 51 66 98") // enter your own card number after copying it from serial monitor
  {
   digitalWrite(5 , HIGH);
   delay(200);
   digitalWrite(5 , LOW);
   
     if(w==1)
      {
        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(a);
      delay(1500);
      lcd.clear();
      e=e-1;
      w=0;
      }

      else
      {
       e=e+1;
       w=1; 

        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(a);
      delay(1500);
      lcd.clear();
        }
     
   
 
  }

   
           if (content.substring(1) == "39 EB CC 98") // enter your own card number after copying it from serial monitor
  {
   digitalWrite(5 , HIGH);
   delay(200);
   digitalWrite(5 , LOW);
   
     if(w==1)
      {
        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(a);
      delay(1500);
      lcd.clear();
      e=e-1;
      w=0;
      }

      else
      {
       e=e+1;
       w=1; 

        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(a);
      delay(1500);
      lcd.clear();
        }
     
   
 
  }

   
           if (content.substring(1) == "77 79 37 B4") // enter your own card number after copying it from serial monitor
  {
   digitalWrite(5 , HIGH);
   delay(200);
   digitalWrite(5 , LOW);
   
     if(w==1)
      {
        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(a);
      delay(1500);
      lcd.clear();
      e=e-1;
      w=0;
      }

      else
      {
       e=e+1;
       w=1; 

        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(a);
      delay(1500);
      lcd.clear();
        }
     
   
 
  }

           if (content.substring(1) == "E9  34  BF  99") // enter your own card number after copying it from serial monitor
  {
   digitalWrite(5 , HIGH);
   delay(200);
   digitalWrite(5 , LOW);
   
     if(w==1)
      {
        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(a);
      delay(1500);
      lcd.clear();
      e=e-1;
      w=0;
      }

      else
      {
       e=e+1;
       w=1; 

        lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Available Amount");
      lcd.setCursor(0,1);
      lcd.print(a);
      delay(1500);
      lcd.clear();
        
     
   delay(500);
       }
   }
 }
  
    
