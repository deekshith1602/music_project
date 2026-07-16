Project  -  Arduino DFMiniPlyer Music 
It is a simple music player built using mainly the Arduino Uno and DFMiniPlayer Module . 
It allows users to  Previous , Play/Pause ,Next songs using the push buttons while the DfMiniPlayer reads audio files from microSD card and plays them through a speaker connected.
Components Used : 
Arduino Uno , DfMiniPlayer , Speaker(4 ohm 3 watt) , 3 push buttons , MicroSD card(format as FAT32) , Jumper wires 

Arduino Uno	 to DFPlayer Mini 
5V  -	VCC
GND -	GND
D10 -	TX
D11 -	RX
GND -	Other terminal of all buttons
SPK_1 -	Speaker +
SPK_2 - 	Speaker -


Arduino to Push Button Connection : 
D2 -	Play/Pause Button
D3 -	Next Button
D4 -	Previous Button
GND - Other terminals of all push buttons


Libraries Used : 
DFRobotDFPlayerMini
SoftwareSerial Library

Save the audio files as mp3 for better utility
