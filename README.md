# 🧮 Arduino Serial Calculator (Wokwi)

Una calculadora interactiva y ligera programada en **C++** para la placa **Arduino UNO**. El proyecto se ejecuta al 100% de forma virtual utilizando únicamente el **Monitor Serial**, sin necesidad de componentes de hardware externos.

<img width="1366" height="656" alt="image" src="https://github.com/user-attachments/assets/2c21c9af-d269-40ed-b5d4-a5440c082d06" />

🚀 **[Probar la simulación en vivo en Wokwi](https://wokwi.com/projects/468188943815514113)**

---

## ⚡ Características
- **Zero-Hardware:** No requiere pantallas LCD ni teclados físicos (usa la consola serial).
- **Soporte de Decimales:** Capacidad para procesar operaciones con números flotantes (`float`).
- **Control de Errores:** Sistema de detección y bloqueo para divisiones por cero (`/ 0`).
- **Loop Continuo:** Entrada de datos limpia y lista para la siguiente operación al instante.

---

## 🛠️ Operaciones Soportadas

| Operación | Operador | Ejemplo de Entrada |
| :--- | :---: | :--- |
| **Suma** | `+` | `15.5+4.5` |
| **Resta** | `-` | `100-35` |
| **Multiplicación** | `*` | `12*3` |
| **División** | `/` | `50/4` |

---

## 🚀 Cómo Ejecutarlo

1. Entra al enlace de la simulación en **Wokwi**.
2. Haz clic en el botón verde **Start Simulation**.
3. Abre la pestaña **Serial Monitor** en la parte inferior de la pantalla.
4. Escribe tu operación en la barra de texto (ej: `25*4`) y presiona **Enter**.
