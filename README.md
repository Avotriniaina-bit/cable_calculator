# Cable Length Calculator between two Pylons 💡

## Objective 🎯
This simple C programs calculates the approximate total length of an electrical cable stretched between two support pylons.

## Formulations & Logics 📏
The script utilizes a parabolic approximation :
$$L \approx D \times \left(1 + \frac{2}{3} \left(\frac{2f}{D}\right)^2\right)$$

where:
* **$L$**: total length of the cable
* **$D$**: horizontal distance between the two pylons
* **$f$**: vertical sag measured perpendicularly at the midpoint

## Prerequisites 🛠
* **GCC Compiler**
* A terminal or command prompt interface

## How to compile & run ✅
```bash
gcc mesure_du_cable_pylones.c -o cable_calculator
```
* **On Linux / MacOS**:
```bash
./cable_calculator
```
* **On Windows**:
```bash
cable_calculator.exe
```