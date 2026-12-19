/* Game code (segment cod): aligned array allocation/free for containers (one instance per element type).
 * The array is raised to the container's alignment and the byte in front of it remembers the shift. */
typedef struct ArrOwner {
    /* 0x00 */ u32 count;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u8 *data;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u32 align;
    /* 0x20 */ s32 unk20;
} ArrOwner;

void *func_004BD800(u32 size, s32 heap);
void func_004BD8B8(void *p);
void func_00545098(void *elem);
void func_003598D0(void *elem);
void func_003598F8(void *elem, s32 flag);

void func_005450D0(ArrOwner *self, u32 count, u8 **out, s32 heap) {
    u8 *raw = func_004BD800(count * 0x200 + self->align, heap);
    u32 align = self->align;
    u32 rem = (u32)raw % align;
    u8 *p = raw + (align - rem);

    if (rem != 0) {
        align = rem;
    }
    p[-1] = align;
    *out = p;
    while (count-- != 0) {
        func_00545098(p);
        p += 0x200;
    }
}

void func_00547F28(ArrOwner *self, u32 count, u8 **pp) {
    if (*pp != NULL) {
        u8 *raw = *pp - (*pp)[-1];

        while (count-- != 0) {
            func_003598F8(*pp, 2);
            *pp += 0x28;
        }
        if (raw != NULL) {
            func_004BD8B8(raw);
        }
        *pp = NULL;
    }
}

void func_00547FC0(ArrOwner *self) {
    if (self->align != 0) {
        func_00547F28(self, self->count, &self->data);
    } else if (self->data != NULL) {
        u8 *end = self->data + ((s32 *)self->data)[-4] * 0x28;

        while (self->data != end) {
            end -= 0x28;
            func_003598F8(end, 0);
        }
        func_004BD8B8(self->data - 0x10);
        self->data = NULL;
    }
    self->align = 0;
    self->unk14 = 0;
    self->count = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unkC = 0;
}

void func_00548078(ArrOwner *self, u32 count, u8 **out, s32 heap) {
    u8 *raw = func_004BD800(count * 0x28 + self->align, heap);
    u32 align = self->align;
    u32 rem = (u32)raw % align;
    u8 *p = raw + (align - rem);

    if (rem != 0) {
        align = rem;
    }
    p[-1] = align;
    *out = p;
    while (count-- != 0) {
        func_003598D0(p);
        p += 0x28;
    }
}
