typedef struct Obj2D0C90 {
    u8 pad0[0x148];
    u16 unk148;
    u8 pad14A[0x178 - 0x14A];
    u8 unk178[0x1C4 - 0x178];
    void **vtbl;
    u8 pad1C8[0x1F4 - 0x1C8];
    s32 unk1F4;
    s32 unk1F8;
    s32 unk1FC;
    u32 unk200;
    u8 pad204[0x24C - 0x204];
    s32 unk24C;
    s32 unk250;
    u8 pad254[0x270 - 0x254];
    u8 unk270[0x10];
} Obj2D0C90;

extern s32 D_00567B90[];
extern s32 D_00567B94[];
extern void *D_005DF9F0[];
extern void *D_005E0050[];

void func_00539F50(void *p);
void func_00544BC0(void *p);

Obj2D0C90 *func_002D0C90(Obj2D0C90 *self) {
    self->unk148 = 0;
    self->vtbl = D_005E0050;
    func_00539F50(self->unk178);
    D_00567B90[0]++;
    D_00567B94[0] += 0x20;
    self->unk24C = 0;
    self->unk250 = 0;
    self->vtbl = D_005DF9F0;
    func_00544BC0(self->unk270);
    self->unk1F4 = 0;
    self->unk1FC = 0;
    self->unk1F8 = 0;
    self->unk200 = 0;
    return self;
}

extern u8 D_006362A0[];
void func_00544AB8(void *list, s32 *item);

void func_002D0D70(s32 *arg0) {
    s32 tmp = *arg0;
    func_00544AB8(D_006362A0, &tmp);
    *arg0 = 0;
}

extern u8 D_00636278[3][3];

void func_002D0AA8(void) {
    u32 i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (i == j) {
                D_00636278[i][i] = 0;
            } else {
                D_00636278[i][j] = 1;
            }
        }
    }
}

typedef struct Node2D0668 {
    u8 pad[0x14];
    struct Node2D0668 *next;
    struct Node2D0668 **pprev;
} Node2D0668;

typedef struct Buf2D0668 {
    u8 pad0[4];
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 pad7;
    u8 data[8];
} Buf2D0668;

typedef struct Obj2D0668 {
    u8 pad0[0xF0];
    Buf2D0668 *buf;
    u8 padF4[0x100 - 0xF4];
    Node2D0668 *head;
    s32 count;
} Obj2D0668;

s32 func_002A48C8(void);
void func_002A4920(s32 state);
void func_00299800(void *p);
void *func_004C7374(void *dst, s32 c, u32 n);

void func_002D0668(Obj2D0668 *obj) {
    Buf2D0668 *b = obj->buf;
    s32 state = func_002A48C8();
    Node2D0668 *n;

    while ((n = obj->head) != NULL) {
        if (n->next != NULL) {
            n->next->pprev = n->pprev;
        }
        *n->pprev = n->next;
        func_00299800(n);
        obj->count--;
    }
    func_002A4920(state);
    func_004C7374(&b->data[b->unk5], 0, 6);
    b->unk4 = 0;
    b->unk6 = 0;
}
