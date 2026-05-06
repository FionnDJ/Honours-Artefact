//const int vibeMotorPin = 2;

bool incomingData = false;

String userInput;

int pcData;

int receivedData = 0;

void setup() {
    // put your setup code here, to run once:
    // Initialise vibration motor pin as an output
    //pinMode(vibeMotorPin, OUTPUT);

    pinMode(LED_RED, OUTPUT);
    pinMode(LED_GREEN, OUTPUT);
    pinMode(LED_BLUE, OUTPUT);

    Serial.begin(115200);

}

void loop() {
    // put your main code here, to run repeatedly:

    receiveData();

    sendData();
    
    /*Serial.println("Hello world");
    delay(1000);*/

    /*digitalWrite(vibeMotorPin, HIGH);
    delay(5000);
    digitalWrite(vibeMotorPin, LOW);
    delay(5000);

    digitalWrite(LED_RED, LOW);
    digitalWrite(LED_GREEN, HIGH);
    digitalWrite(LED_BLUE, HIGH);

    delay(1000);

    digitalWrite(LED_BUILTIN, LOW);
    digitalWrite(LED_RED, HIGH);
    digitalWrite(LED_GREEN, LOW);
    digitalWrite(LED_BLUE, HIGH);

    delay(1000);

    digitalWrite(LED_BUILTIN, HIGH);
    digitalWrite(LED_RED, HIGH);
    digitalWrite(LED_GREEN, HIGH);
    digitalWrite(LED_BLUE, LOW);

    delay(1000);*/
}

void receiveData() {

    /*if (Serial.available() > 0)
    {
        userInput = Serial.read();

        receivedData = userInput.toInt();
    }*/

    receivedData = Serial.read();
    
    switch (receivedData)
    {
        case '1':
            digitalWrite(LED_RED, LOW);
            Serial.println("Red LED on");
            delay(5000);
            digitalWrite(LED_RED, HIGH);
            receivedData = 0;
            break;
        case '2':
            digitalWrite(LED_GREEN, LOW);
            Serial.println("Green LED on");
            delay(5000);
            digitalWrite(LED_GREEN, HIGH);
            receivedData = 0;
            break;
        case '3':
            digitalWrite(LED_BLUE, LOW);
            Serial.println("Blue LED on");
            delay(5000);
            digitalWrite(LED_BLUE, HIGH);
            receivedData = 0;
            break;
        /*default:
            digitalWrite(LED_RED, LOW);
            digitalWrite(LED_BLUE, LOW);
            digitalWrite(LED_GREEN, LOW);
            break;*/
    }

}

void sendData() {

    
    
}