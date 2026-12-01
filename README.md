# FFT

Recursive radix-2 Fast Fourier Transform in C++ (`fft.cpp`). It splits the input into even and odd samples, transforms each half, and combines them with the twiddle factors. The input length must be a power of two.

## Build and run

```
g++ -std=c++11 fft.cpp -o fft
./fft   # enter the number of points, then the points
```

<!-- licence:start -->
## Licence

- **Authorship:** Written and developed by the author.
- **Licence:** [GPL-3.0-only](LICENSE). Copyright © 2023 Prem Dharshan D. “Prem Dharshan D™”, “DPD™” and “EWhizard™” are unregistered trademarks of Prem Dharshan D.
- Details: [`NOTICE.md`](NOTICE.md)
<!-- licence:end -->
