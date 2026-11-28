typedef struct {
    s16 delta;
    s16 index;
    s32 (*pfn)();
} VtblEntry;

typedef struct {
    char unk0[0x10];
    u32 unk10;
    char unk14[0x6C];
    s32 *unk80;
} S_00275E28;

typedef struct {
    s32 unk0;
    s32 unk4;
    u32 unk8;
} S_00627950;

typedef struct {
    s32 value;
} NetId;

typedef struct {
    s32 unk0;
    s32 unk4;
    NetId unk8;
} S_00627098;

typedef struct {
    char unk0[0x6C];
    s32 unk6C;
} S_0055696C;

typedef struct {
    char unk0[0x214];
    VtblEntry *vtbl;
} S_005627C8;

typedef struct {
    char unk0[0x6C];
    VtblEntry *vtbl;
} S_0055FA44;

extern S_0055696C *D_0055696C;
extern S_0055FA44 *D_0055FA44;
extern S_005627C8 *D_005627C8;
extern S_00627098 D_00627098;
extern S_00627950 D_00627950;

void func_003D87C0(S_00275E28 *, u8);
void func_003D8818(S_00275E28 *, s32);
void func_003D8860(S_00275E28 *, u8);
void func_00276328(S_00275E28 *);
void func_00276958(S_00275E28 *);
void func_00276960(S_00275E28 *);
void func_003C1250(S_00275E28 *, s32);
s32 *func_003C5D70(s32, s32);
S_0055696C *func_00158C30(S_00627950 *, u32);
s32 func_004AB170(S_0055FA44 *, NetId *);

static inline u32 List_Count(S_00627950 *list) {
    return list->unk8;
}

static inline NetId Obj_GetId(S_00627098 *obj) {
    return obj->unk8;
}

/* Message handler: msg 0x1D = set up the widget for its kind (self->unk10 is a name hash), msg 0x1F5 = refresh.
 * The two calls through VtblEntry are C++ virtual calls (g++ 2.95 vtable entries: delta, index, pfn).
 * NetId is a 4-byte class passed by reference: its stack temporaries must be structs for the store order. */
s32 func_00275E28(S_00275E28 *self, s32 msg) {
    s32 ret = 0;
    s32 count = 0;
    u32 i;

    if (msg >= 0x19) {
        switch (msg) {
        case 0x1D:
            func_003D87C0(self, 0);
            switch (self->unk10) {
            case 0x214631F9:
                func_003D8818(self, 0);
                func_003D8860(self, 2);
                if (D_005627C8->vtbl[40].pfn((char *)D_005627C8 + D_005627C8->vtbl[40].delta, D_00627098.unk8.value) == 1) {
                    func_003D87C0(self, 1);
                }
                break;
            case 0x8E0547AA:
                func_00276958(self);
                break;
            case 0x8E45CA5D:
                func_003D8818(self, 0);
                func_003D8860(self, 8);
                {
                    NetId tmp;

                    if (func_004AB170(D_0055FA44, (tmp = Obj_GetId(&D_00627098), &tmp)) == 1) {
                        NetId tmp2;
                        u32 r;

                        func_003C1250(self, 0);
                        r = D_0055FA44->vtbl[15].pfn((char *)D_0055FA44 + D_0055FA44->vtbl[15].delta, (tmp2 = Obj_GetId(&D_00627098), &tmp2));
                        if (r < 8) {
                            func_003D87C0(self, r);
                        }
                    } else {
                        func_003C1250(self, 1);
                    }
                }
                break;
            case 0x40402357:
                func_003D8818(self, 0);
                func_003D8860(self, 0x10);
                break;
            case 0x4B56D3CA:
                func_003D8818(self, 0);
                func_003D8860(self, 5);
                break;
            case 0x4461C4AA:
                func_003D8818(self, 0);
                func_003D8860(self, 4);
                break;
            case 0x5494C641:
            case 0x0732D15C:
            case 0x70EDD488:
            case 0x40B3B7CF:
            case 0x7C8B6331:
                func_003D8818(self, 0);
                func_003D8860(self, 3);
                break;
            case 0xC8DAA5DF:
                if (self->unk80 == NULL) {
                    self->unk80 = func_003C5D70(List_Count(&D_00627950) * 4, 4);
                    for (i = 0; i < List_Count(&D_00627950); i++) {
                        S_0055696C *e = func_00158C30(&D_00627950, i);

                        if (e != NULL && e->unk6C > 0) {
                            self->unk80[count++] = i;
                        } else {
                            self->unk80[count] = -1;
                        }
                    }
                    func_003D8818(self, 0);
                    func_003D8860(self, count);
                }
                break;
            case 0xB88AD9C4:
                func_003D8818(self, 0);
                func_003D8860(self, 2);
                break;
            }
            func_00276328(self);
            break;
        case 0x1F5:
            switch (self->unk10) {
            case 0x4B56D3CA:
            case 0x40402357:
            case 0x7C8B6331:
            case 0x0732D15C:
            case 0x40B3B7CF:
            case 0x5494C641:
                if (D_0055696C->unk6C != 1 && D_0055696C->unk6C != 3 && D_0055696C->unk6C != 4) {
                    func_003D8818(self, 0);
                } else {
                    func_003D8818(self, 1);
                }
                break;
            case 0xC8DAA5DF:
                func_003D8818(self, 1);
                break;
            case 0x8E0547AA:
                func_00276958(self);
                func_00276960(self);
                break;
            }
            func_00276328(self);
            break;
        }
    }
    return ret;
}
