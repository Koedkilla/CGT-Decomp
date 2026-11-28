/* identical to func_00546D00 (matched), with its names changed by decompdecomp */
/* Game code (segment cod): aligned array allocation for containers (one instance per element type).
 * The array is raised to the container's alignment and the byte in front of it remembers the shift. */
typedef struct ArrOwner {
    u8 pad0[0x1C];
    u32 align;
} ArrOwner;

void *func_004BD800(u32 size, s32 heap);
void func_004BD8B8(void *p);
void func_003589F0(void *elem);
void func_00547658(void *elem);
void func_00547988(void *elem);

void func_00547D18(ArrOwner *self, u32 count, u8 **out, s32 heap) {
    u8 *raw = func_004BD800(count * 16 + self->align, heap);
    u32 align = self->align;
    u32 rem = (u32)raw % align;
    u8 *p = raw + (align - rem);

    if (rem != 0) {
        align = rem;
    }
    p[-1] = align;
    *out = p;
    while (count-- != 0) {
        func_003589F0(p);
        p += 16;
    }
}

void func_00547690(ArrOwner *self, u32 count, u8 **out, s32 heap) {
    u8 *raw = func_004BD800(count * 20 + self->align, heap);
    u32 align = self->align;
    u32 rem = (u32)raw % align;
    u8 *p = raw + (align - rem);

    if (rem != 0) {
        align = rem;
    }
    p[-1] = align;
    *out = p;
    while (count-- != 0) {
        func_00547658(p);
        p += 20;
    }
}

void func_00547898(ArrOwner *self, u32 count, u8 **pp) {
    if (*pp != NULL) {
        u8 *raw = *pp - (*pp)[-1];

        while (count-- != 0) {
            *pp += 8;
        }
        if (raw != NULL) {
            func_004BD8B8(raw);
        }
        *pp = NULL;
    }
}

void func_005479C0(ArrOwner *self, u32 count, u8 **out, s32 heap) {
    u8 *raw = func_004BD800(count * 8 + self->align, heap);
    u32 align = self->align;
    u32 rem = (u32)raw % align;
    u8 *p = raw + (align - rem);

    if (rem != 0) {
        align = rem;
    }
    p[-1] = align;
    *out = p;
    while (count-- != 0) {
        func_00547988(p);
        p += 8;
    }
}
