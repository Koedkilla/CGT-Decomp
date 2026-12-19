typedef struct { u8 pad0[0x1C]; u32 align; } ArrOwner;
void *func_004BD800(u32, s32);
void func_00545098(void *);
void func_005450D0(ArrOwner *self, u32 count, u8 **out, s32 heap) {
    u8 *raw = func_004BD800(count * 0x200 + self->align, heap);
    u32 align = self->align;
    u32 rem = (u32)raw % align;
    u8 *p = raw + (align - rem);
    if (rem != 0) align = rem;
    p[-1] = align;
    *out = p;
    --count;
    if (count != 0xFFFFFFFFu) {
        do {
            func_00545098(p);
            p += 0x200;
            --count;
        } while (count != 0xFFFFFFFFu);
    }
}
