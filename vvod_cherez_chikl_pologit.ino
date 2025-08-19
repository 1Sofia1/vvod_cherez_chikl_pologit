#include <math.h>


void setup() {
  Serial.begin(9600);

}

void loop() {
  const int MAX=100;
  int mas[MAX]={0};
  int elem=1;
  int i=0;
  while (elem !=0 )
  {
    Serial.print("Vvedite chislo:   ");
    while(Serial.available() == 0) {}
    elem = Serial.parseFloat();
    while ( Serial.available() > 0) { Serial.read(); }
    mas[i]=elem;
    Serial.println(mas[i]);
     i++;
  }
  if (elem == 0)
  {
    for (int count=0; count<i; count++)
    {
      //Serial.println(count);
        if ( mas[count] > 0 )
      {
        Serial.print(mas[count]);
        Serial.print("     ");
      }
    
    }
  delay(10000);
  Serial.println(" ");
  }
  
}
