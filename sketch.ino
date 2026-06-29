void setup() {
  
  Serial.begin(9600);
  
 
  Serial.println("======================================");
  Serial.println("        CALCULADORA POR CONSOLA       ");
  Serial.println("======================================");
  mostrarInstrucciones();
}

void loop() {

  if (Serial.available() > 0) {
    
    
    float numero1 = Serial.parseFloat();
    char operador = Serial.read();
    float numero2 = Serial.parseFloat();
    while (Serial.available() > 0) { 
      Serial.read(); 
    }

    float resultado = 0;
    bool operacionValida = true;

   
    switch (operador) {
      case '+': 
        resultado = numero1 + numero2; 
        break;
      case '-': 
        resultado = numero1 - numero2; 
        break;
      case '*': 
        resultado = numero1 * numero2; 
        break;
      case '/': 
        if (numero2 != 0) {
          resultado = numero1 / numero2; 
        } else {
          Serial.println("\n[ERROR]: No se puede dividir entre cero (0).");
          operacionValida = false;
        }
        break;
      default: 
        Serial.println("\n[ERROR]: Operador no válido. Usa +, -, * o /");
        operacionValida = false;
        break;
    }

    
    if (operacionValida) {
      Serial.print("\n>>> Resultado de ");
      Serial.print(numero1);
      Serial.print(" ");
      Serial.print(operador);
      Serial.print(" ");
      Serial.print(numero2);
      Serial.print(" = ");
      Serial.println(resultado);
    }
    
    
    delay(1000);
    mostrarInstrucciones();
  }
}

void mostrarInstrucciones() {
  Serial.println("\nEscribe tu operacion directamente y presiona ENTER.");
  Serial.println("Ejemplos: 15+5 , 24.5*2 , 100/4");
  Serial.print("Tu operacion: ");
}
