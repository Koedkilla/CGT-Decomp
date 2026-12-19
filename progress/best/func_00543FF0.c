
typedef struct { u8 pad[0x1C]; u32 align; } ArrOwner;
u8 *func_004BD800(u32, s32);
void func_00543FF0(ArrOwner *self, u32 count, u8 **out, s32 heap) {
    u8 *raw = func_004BD800(count * 0x6C + self->align, heap);
    u32 align = self->align;
    u32 rem = (u32)raw % align;
    u8 *p = raw + (align - rem);
    if (rem != 0) align = rem;
    *out = p;
    p[-1] = (u8)align;
    while (count-- != 0) { }
}
