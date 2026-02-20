#include <stdio.h>
#include <stdlib.h>   // malloc için gerekli
#include <stdint.h>   // int8_t gibi tipler için gerekli

// Tensor tipleri
typedef enum { FLOAT32, INT8 } TensorType;

// Tensor yapýsý
typedef struct {
    TensorType type;
    int size;
    void* data;
} Tensor;

// Float tensor oluþturma
Tensor createFloatTensor(int size) {
    Tensor t;
    t.type = FLOAT32;
    t.size = size;
    t.data = (float*)malloc(size * sizeof(float));
    return t;
}

// Int8 tensor oluþturma
Tensor createInt8Tensor(int size) {
    Tensor t;
    t.type = INT8;
    t.size = size;
    t.data = (int8_t*)malloc(size * sizeof(int8_t));
    return t;
}

// Basit quantization: float › int8
void quantize(float* input, int8_t* output, int size) {
    int i;  // C89 uyumlu olmasý için döngüden önce tanýmladýk
    for(i = 0; i < size; i++) {
        output[i] = (int8_t)input[i]; // tip dönüþümü
    }
}

int main() {
    // Float tensor
    Tensor t1 = createFloatTensor(3);
    ((float*)t1.data)[0] = 0.5f;
    ((float*)t1.data)[1] = -1.2f;
    ((float*)t1.data)[2] = 3.14f;

    // Int8 tensor
    Tensor t2 = createInt8Tensor(3);
    quantize((float*)t1.data, (int8_t*)t2.data, 3);

    // Çýktýyý yazdýr
    printf("Float32: %f, %f, %f\n",
           ((float*)t1.data)[0], ((float*)t1.data)[1], ((float*)t1.data)[2]);
    printf("Int8: %d, %d, %d\n",
           ((int8_t*)t2.data)[0], ((int8_t*)t2.data)[1], ((int8_t*)t2.data)[2]);

    return 0;
}

