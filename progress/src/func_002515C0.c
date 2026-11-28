typedef struct {
    s16 delta;
    s16 index;
    s32 (*pfn)();
} VtblEntry;

typedef struct {
    u8 pad0[0x30];
    VtblEntry *vtbl;           /* 0x30 */
} Obj9C_0024C;

typedef struct {
    u8 pad0[0x6C];
    s32 unk6C;                 /* 0x6C */
    u8 pad70[0x24];
    void *unk94;               /* 0x94 */
    void *unk98;               /* 0x98 */
    Obj9C_0024C *unk9C;        /* 0x9C */
} Obj_0024C;

typedef struct {
    u8 pad0[0x28];
    void *unk28;               /* 0x28 */
} Obj_006335A0;

typedef struct {
    u8 pad0[0x28];
    s32 unk28;                 /* 0x28 */
} Obj_00251650;

extern s32 D_00556574[];
extern Obj_006335A0 *D_006335A0[];

s32 func_003BC678(Obj_006335A0 *, u32, s32);
Obj_00251650 *func_00251650(void *, s32);

static inline void set_state_00556574(s32 state) {
    D_00556574[0] = state;
}

void func_0024ED08(void) {
    set_state_00556574(2);
    func_003BC678(D_006335A0[0], 0x8E062B8B, 4);
}

void func_0024C4B8(Obj_0024C *self) {
    self->unk9C->vtbl[24].pfn((char *)self->unk9C + self->unk9C->vtbl[24].delta, self->unk6C, self->unk94);
}

void func_0024C4F0(Obj_0024C *self, s32 arg1) {
    s32 ok;
    u32 hash;

    ok = self->unk9C->vtbl[25].pfn((char *)self->unk9C + self->unk9C->vtbl[25].delta, self->unk6C, self->unk94, arg1) >= 0;
    if (ok) {
        hash = 0x607ABCAB;
        if (D_00556574[0] != ok && D_00556574[0] > 0 && D_00556574[0] <= 3) {
            hash = 0x8E062B8B;
        }
        func_003BC678(D_006335A0[0], hash, 4);
    }
}

void func_002515C0(void *arg0, s32 arg1, s32 arg2) {
    func_00251650(arg0, arg2)->unk28 = arg1;
}
