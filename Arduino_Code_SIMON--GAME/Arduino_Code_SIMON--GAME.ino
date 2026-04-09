// Le code à compiler sur Arduino s'écrit en C/C++ mais je recommande de juste copier coller le code parce que l'extension proposée par l'IDE Arduino, c'est ".ino"
// Lien de la vidéo : https://youtu.be/msYmTViAJ9w

  // On définit la position des LED par rapport aux PINs de la carte
const int LED_Green = 3; // LED verte
const int LED_Blue = 5; // LED Bleue
const int LED_Red = 6; // LED rouge

void setup()
{
  pinMode(LED_Green, OUTPUT);
  pinMode(LED_Blue, OUTPUT);
  pinMode(LED_Red, OUTPUT);
}

void loop()
{
  // Violet = rouge + bleu
  analogWrite(LED_Red, 0);
  analogWrite(LED_Green, 65); 
  analogWrite(LED_Blue, 5); 
}
