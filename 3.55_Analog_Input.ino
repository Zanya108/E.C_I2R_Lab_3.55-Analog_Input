int inPin = A0;
int val = 0;
void setup()
{
    // set up your input pin
    pinMode(inPin, INPUT);
    // initialize the serial monitor at 9600 baud
   Serial.begin(9600);
}
void loop()
{
    // read your sensor pin A0 and store that in the "val" variable
    val = analogRead(inPin);
    // print that value as a hexidecimal number in the serial monitor
    Serial.println(val, HEX);
    // delay the appropriate amount of time
    delay(250);
}
