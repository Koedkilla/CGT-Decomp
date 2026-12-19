
typedef struct {
    u8 pad0[0x20];
    s32 values[16];
    s32 count;
} S_004BD510;
void func_004BD510(S_004BD510 *arg0) {
    s32 index = arg0->count;
    s32 value = arg0->values[12];
    arg0->values[index] = value;
    index = arg0->count;
    s32 left = arg0->values[10];
    s32 right = arg0->values[12];
    arg0->count = index + 1;
    arg0->values[11] = left - right;
}
