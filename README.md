# 📡 Práctica 5 – Comunicación I2C (Parte 2)

## 🧠 Descripción

En esta segunda parte de la práctica se ha trabajado con dispositivos reales conectados al bus I2C, integrando un sensor de temperatura y humedad AHT y una pantalla OLED SSD1306. Se ha desarrollado un sistema capaz de leer datos en tiempo real del sensor y mostrarlos en la pantalla, así como generar animaciones gráficas.

---

## 🎯 Objetivos

* Utilizar dispositivos I2C reales en un mismo bus
* Leer datos de un sensor AHT10/AHT20
* Mostrar información en una pantalla OLED
* Implementar gráficos y animaciones dinámicas
* Comprender la comunicación maestro-esclavo en I2C

---

## 🔌 Hardware utilizado

* ESP32-S3
* Pantalla OLED SSD1306 (I2C – dirección `0x3C`)
* Sensor AHT10/AHT20 (I2C – dirección `0x38`)
* Protoboard y cables

---

## 🔧 Conexiones

| Dispositivo | ESP32-S3 |
| ----------- | -------- |
| SDA         | GPIO 20  |
| SCL         | GPIO 21  |
| VCC         | 3.3V     |
| GND         | GND      |

---

## ⚙️ Funcionamiento

El sistema utiliza el protocolo I2C para comunicarse con dos dispositivos simultáneamente:

* La pantalla OLED, encargada de mostrar la información
* El sensor AHT, encargado de medir temperatura y humedad

El microcontrolador actúa como maestro, enviando y recibiendo datos de ambos dispositivos mediante sus direcciones únicas.

---

## 📊 Lectura de datos

El sensor proporciona:

* 🌡️ Temperatura (°C)
* 💧 Humedad relativa (%)

Estos datos se actualizan periódicamente y se muestran tanto en el monitor serie como en la pantalla OLED.

---

## 🖥️ Visualización en OLED

La pantalla muestra:

* Temperatura en tiempo real
* Humedad relativa
* Mensajes de estado del sistema

---

## 🎬 Animaciones implementadas

Además de la visualización de datos, se han desarrollado animaciones para demostrar el uso avanzado del display:

* 🌊 Onda seno animada
* 🧠 Señal tipo Fourier
* 🚢 Barco con olas
* 📊 Barra de volumen
* 🔲 Código de barras animado
* 🧾 QR simulado
* 😊 Carita con gafas animada
* 🧩 Logo rebotando

---

## 💻 Librerías utilizadas

* `Adafruit SSD1306`
* `Adafruit GFX`
* `Adafruit AHTX0`
* `Wire`

---

## 🧪 Resultados

* ✔ Comunicación correcta con múltiples dispositivos I2C
* ✔ Lectura estable del sensor
* ✔ Visualización en tiempo real
* ✔ Animaciones fluidas en la OLED

---

## 🏁 Conclusión

Se ha conseguido integrar varios periféricos en un mismo bus I2C y desarrollar una aplicación funcional que combina adquisición de datos y visualización gráfica. Esto demuestra la versatilidad del protocolo I2C y la capacidad del ESP32 para aplicaciones embebidas más complejas.

---


