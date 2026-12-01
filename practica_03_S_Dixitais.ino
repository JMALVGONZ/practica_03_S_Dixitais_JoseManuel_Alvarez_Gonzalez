/*
programa que permite escoller o led que se acende en función
do valor dunha variable de tipo string,sustituimos os valores numéricos
dos pins por nemónicos e melloramos o código con funcions auxiliares.

Autor:Jose Manuel
Data: 01 Decembro 2026

*/

#define VERDE 12
#define VERMELLO 11
#define AMARELO 10
#define NARANXA 9
#define BLANCO 8
#define AZUL 7
//a funcion define serve para buscar no codigo o nome e sustitulo polo valor que lle damos

String color = "";
int tempo = 500;   // intervalo de acendido/apagado en ms

void setup() {
  pinMode(VERDE, OUTPUT);
  pinMode(VERMELLO, OUTPUT);
  pinMode(AMARELO, OUTPUT);
  pinMode(NARANXA, OUTPUT);
  pinMode(BLANCO, OUTPUT);
  pinMode(AZUL, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  if (Serial.available()) {
    color=Serial.readString ();}
  

  if (color == "verde") {
    parpadear(VERDE, tempo, "verde");
  }
  else if (color == "vermello") {
    parpadear(VERMELLO, tempo, "vermello");
  }
  else if (color == "amarelo") {
    parpadear(AMARELO, tempo, "amarelo");
  }
  else if (color == "naranxa") {
    parpadear(NARANXA, tempo, "naranxa");
  }
  else if (color == "blanco") {
    parpadear(BLANCO, tempo, "blanco");
  }
  else if (color == "azul") {
    parpadear(AZUL, tempo, "azul");
  }
  else {
    Serial.println ( "introduce led");
    int valor=5;
    valor +=1;
    Serial.println(valor);
  }

}

void parpadear(int pin, int intervalo, String nome) {
  // Función xeral: vale para calquera LED e calquera tempo
  // pin , intervalo e nome son os parámetros que recibe cada vez que se mete a cor no monitor 
  digitalWrite(pin, HIGH);
  Serial.println("LED " + nome + " aceso");
  delay(intervalo);
  digitalWrite(pin, LOW);
  Serial.println("LED " + nome + " apagado");
  delay(intervalo);
}
  
  