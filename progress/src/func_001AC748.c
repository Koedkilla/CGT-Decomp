typedef struct {
    s16 delta;
    s16 index;
    s32 (*pfn)();
} VtblEntry;

typedef struct Obj {
    s32 unk0;
    s32 unk4;
    u32 flag0 : 1;
    char padC[0x11 - 0xC];
    u8 unk11;
    char pad12[0x2C - 0x12];
    s32 *unk2C;
    char pad30[0x4C - 0x30];
    VtblEntry *vtbl;
} Obj;

extern s32 D_00627098[];
extern s8 D_0055F920[];

void func_0014EBA0(s32 *);
s32 func_002F2098(s32 *);

void func_001AC748(void) {
    func_0014EBA0(D_00627098);
}

s32 func_001AC768(Obj *this) {
    if (this->flag0 == 1) {
        s32 *p = this->unk2C;

        if (*p & 0x20000) {
            this->vtbl[3].pfn((char *)this + this->vtbl[3].delta, 1, 0);
        } else {
            this->vtbl[3].pfn((char *)this + this->vtbl[3].delta, 0, 0);
            *p |= 0x40000;
        }
    }
    return 0;
}

s32 func_001AC808(Obj *this) {
    s32 *p = this->unk2C;

    if (*p & 0x20000) {
        if (this->flag0 == 1) {
            this->vtbl[3].pfn((char *)this + this->vtbl[3].delta, 0, 0);
        }
    } else if (*p & 0x40000) {
        if (this->flag0 == 0) {
            *p &= ~0x40000;
            this->vtbl[3].pfn((char *)this + this->vtbl[3].delta, 1, 0);
        }
    }
    return 0;
}

s32 func_001AC8F8(Obj *this) {
    if (this->unk11 == D_0055F920[0]) {
        if (this->unk0 != 3 && this->unk0 != 2 && this->flag0) {
            func_002F2098(this->unk2C);
        }
    }
    return 0;
}
