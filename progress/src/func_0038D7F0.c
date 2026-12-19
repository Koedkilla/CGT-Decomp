typedef struct Buf38D {
    void *ptr;
    u16 count;
} Buf38D;

void func_004BD8B8(void *p);
void *func_004BD800(s32 size, s32 tag);

s32 func_0038D7F0(Buf38D *self, u16 n)
{
    if (self->ptr != NULL) {
        func_004BD8B8(self->ptr);
        self->ptr = NULL;
    }
    if (n != 0) {
        self->ptr = func_004BD800(n * 2, 0x7E);
        if (self->ptr != NULL) {
            self->count = n;
            return 1;
        }
        return 0;
    }
    return 1;
}

extern f32 D_00652248;
extern f32 D_00652250;

s32 func_0038EB20(void *self, f32 *v)
{
    f32 x = *v;

    if (x < D_00652248 || D_00652250 < x || x < D_00652248 || D_00652250 < x) {
        return 0;
    }
    return 1;
}
