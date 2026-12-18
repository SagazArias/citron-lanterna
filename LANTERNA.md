# Citron Lanterna: jugar online en el servidor de pruebas de Lanterna

Esta es una copia modificada de [Citron Neo](https://github.com/citron-neo/emulator) (GPL),
preparada para conectarse al **servidor de pruebas de Lanterna** (en Azure). Con ella ya se probó
online contra Switch reales:

- **Super Smash Bros. Ultimate**: arenas.
- **Mario Kart 8 Deluxe**: carreras.

## Qué necesitas

- Windows 10/11 de 64 bits y una tarjeta gráfica con Vulkan.
- **Las claves (`prod.keys`), el firmware y los juegos sacados de TU PROPIA Switch.** Aquí no se
  reparte nada de eso ni se va a dar.
- Que el juego esté en la misma versión que la consola de Sagaz: SSBU 13.0.5 y MK8D 4.0.1 (con su
  DLC/actualización).
- Una cuenta de Lanterna: **la creas tú** en <https://57.156.67.83/> con el **código de invitación**
  que Sagaz comparte con sus amigos.

## Pasos

1. **Descarga** el `.zip` desde [Releases → nightly-windows](../../releases/tag/nightly-windows)
   y descomprímelo en una carpeta tuya (por ejemplo `C:\Juegos\citron-lanterna`).
2. Dentro de esa carpeta, junto a `citron.exe`, **crea una carpeta llamada `user`**. Así este
   Citron guarda todo ahí y no se mezcla con otro emulador que ya tengas.
3. Abre `citron.exe` y, en el menú **Tools**:
   - **Install Decryption Keys**: elige tu `prod.keys`.
   - **Install Firmware**: elige el firmware de tu consola.
4. **Crea tu cuenta** en <https://57.156.67.83/>, desde la misma conexión en la que vas a jugar.
   - Pon el código de invitación, un nombre de usuario, tu correo y una contraseña. No se envía
     ningún correo.
   - Al crearla, tu IP queda autorizada: el servidor solo deja entrar a las IP autorizadas.
   - Si mañana tu IP cambia (al reiniciar el router, por ejemplo), entra en la misma página y usa
     **"Ya tengo cuenta: autorizar mi IP"**.
5. Menú **Lanterna → Sign In**: escribe el **correo** y la **contraseña** de tu cuenta. Si sale tu
   nombre de usuario, ya está.
6. Abre el juego y entra en el modo online:
   - **SSBU**: En línea → Arenas.
   - **MK8D**: Juego en línea.

## Si algo falla

- **"Could not reach the Lanterna account server"**: tu IP no está autorizada (usa "autorizar mi IP"
  en <https://57.156.67.83/>) o el servidor está apagado (si la página tampoco abre, avísale a Sagaz).
- **"Identifiants incorrects."**: el correo o la contraseña están mal. El servidor responde en
  francés.
- Para pedir ayuda, manda el archivo de log: `user\log\citron_log.txt`.

## Qué cambia en esta versión

- **La cuenta** se conecta a `https://api.lanterna.test`, un nombre que solo existe dentro de este
  Citron y que apunta al servidor de Azure (57.156.67.83).
  - Esa conexión **solo confía en el certificado de Lanterna**. Su parte pública va dentro del
    programa; la clave privada nunca sale del PC de Sagaz.
  - No se instala nada en Windows ni en tu navegador.
- **El inicio de sesión** es con correo y contraseña dentro del emulador, sin navegador: un
  navegador no confía en el certificado de Lanterna.
- **Los ajustes de fábrica** traen la redirección a Lanterna activada, con el servidor
  57.156.67.83 y el NAT check en 57.156.58.131.
- Los cambios están en `src/web_service/lanterna_api.cpp`, `src/citron/lanterna_controller.cpp` y
  `src/common/settings.h`.

El chat, las partidas guardadas en la nube y otras funciones en línea pueden no funcionar en
este servidor de pruebas.
