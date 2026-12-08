# SPE01_Toasa_Erick

# 1. ¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep?
# Al llamar a pause() cuando el Kernel suspende el proceso hasta que llegue la señal.
#2. ¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Porqué sucede esto?
# Solo enviaria el mensaje una vez y luego se quedaria dormido esperando otra señal.
#3. ¿Por qué cree que es necesario declarar la variable global como volatile?
# Porque el manejador va cambiando el valor de la variable y volatile ayuda a que el programa lea el nuevo valor cada vez que se actualiza.
#4. ¿Qué diferencia fundamental existe entre usar sleep() y usar alarm() + pause()?
# sleep() suspende el proceso por un tiempo mientras que alarm() + pause() programa una alarma y luego se suspende hasta que llegue cualquier señal.
#CONCLUSION: Esta practica permitio aprender a usar señales para temporizar sin consumir CPU en espera y ademas como usar GitHub como una herramienta.
