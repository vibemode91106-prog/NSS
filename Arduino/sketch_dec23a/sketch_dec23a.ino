#include<ESP8266WiFi.h>
#include<ESP8266WiFiMulti.h>

ESP8266WiFiMulti WiFiMulti;

void setup(){
  Serial.begin(115200);
  Serial.println();
  }
//Set up Wi-Fi interface
WiFi.mode(WIFI_STA);
WiFi.disconnect();

delay(1000);

Serial.println("WiFi Deauther  -  Attack Started");


// Scan for nrtworks and show available SSIDs

 int n = WiFi.scanNetworks();
 if(n==0){
  Serial.println("No networks found");
 }else{
  Serial.println("Networks found:");
  for(int i=0;i<n;++i){
    Serial.print(i+1);
    Serial.print(": ");
    Serial.println(WiFi.SSID(i));
  }
 }
// connect to a specific Wi-Fi if needed (optional)
//WiFi.begin("your_network","your_password");
}
void loop(){
  // start deauth attack
  int n= WiFi.scannetworks();
  if (n==0){
    Serial.println(No networks found.");
  }else{
    for(int i=0;i<n;i++){
      String ssid = WiFi.SSID(i);
      String mac  = WiFi.BSSIDstr(i);
      Serial.print("Deauthenticating network; ");
      Serial.print(ssid);
      Serial.print("(MAC: ");
      Serial.print(mac);
      Serial.print(")");

      // You would send deauth packets here
      // This is typically done via a library that supports packet inject
    }
  }

  delay(10000);  //Attack delay
}
    }
  }
