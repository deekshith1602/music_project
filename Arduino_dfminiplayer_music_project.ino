#include <SoftwareSerial.h>
#include <DFRobotDFPlayerMini.h>

SoftwareSerial mySerial(10,11); // RX, TX
DFRobotDFPlayerMini player;

const int playButton = 2;
const int nextButton = 3;
const int prevButton = 4;

bool isPlaying = true;

void setup()
{
  pinMode(playButton, INPUT_PULLUP);
  pinMode(nextButton, INPUT_PULLUP);
  pinMode(prevButton, INPUT_PULLUP);

  mySerial.begin(9600);
  Serial.begin(9600);

  if (!player.begin(mySerial))
  {
    Serial.println("DFPlayer not found!");
    while(true);
  }

  player.volume(25); // Volume (0-30)
  delay(1000);
  player.play(1); // Play first song
}

void loop()
{
  if(digitalRead(playButton)==LOW)
  {
    delay(200);

    if(isPlaying)
    {
      player.pause();
      isPlaying=false;
    }
    else
    {
      player.start();
      isPlaying=true;
    }

    while(digitalRead(playButton)==LOW);
  }

  if(digitalRead(nextButton)==LOW)
  {
    delay(200);
    player.next();
    while(digitalRead(nextButton)==LOW);
  }

  if(digitalRead(prevButton)==LOW)
  {
    delay(200);
    player.previous();
    while(digitalRead(prevButton)==LOW);
  }
}
