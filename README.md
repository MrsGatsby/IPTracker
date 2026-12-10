# IPTracker(Recolector en red)

## ¿Qué es y qué hace?
Recolector en red: Se trata de un programa de bajo nivel a nivel de red. Actualmente el programa puede llenar un paquete con datos de ejemplo y los imprime: MAC, IPs y puertos. Todavía no captura nada de la red.

## ¿Cómo compilarlo y ejecutarlo?:
```
g++ prueba.cpp -o prueba
.\prueba
```
## Siguientes Objetivos:

- Listar las interfaces de red de mi equipo
- Capturar paquetes con Npcap
- Leer cabeceras Ethernet, IP y TCP/UDP
- Guardar y filtrar los resultados
- Más adelante, una interfaz gráfica