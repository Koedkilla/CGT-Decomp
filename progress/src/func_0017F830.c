typedef void (*NgApiFn)(void);
extern u8 func_00332C90[];   /* overlay data: the parent class's function table */

/* func_0017F830 */
typedef struct {
    u8 pad0[0x924];
    s32 unk924;
    s32 unk928;
} NgObj830;

typedef struct {
    s32 type;
    s32 pad[3];
} NgMsgC;

void func_00171548(s32 w, NgObj830 *self, NgMsgC *msg);

void func_0017F830(NgObj830 *self, s32 which) {
    NgMsgC msg;

    msg.type = 0xC;
    switch (which) {
    case 0:
        func_00171548(self->unk924, self, &msg);
        break;
    case 1:
        func_00171548(self->unk928, self, &msg);
        break;
    }
}

/* func_0017F984 */
typedef struct NgObj984 NgObj984;
void func_00180398(NgObj984 *self);
void func_00180DD0(NgObj984 *self);
void func_00180200(NgObj984 *self);

void func_0017F984(NgObj984 *self) {
    (*(NgApiFn *)(func_00332C90 + 0x108))();
    func_00180398(self);
    func_00180DD0(self);
    func_00180200(self);
}

/* func_0017F9C8 */
typedef struct {
    long a;
    long b;
} NgRect16;

typedef struct {
    u8 pad0[0x98];
    s32 unk98;
    u8 pad9C[0x3CB0 - 0x9C];
    NgRect16 unk3CB0;
} NgObj9C8;

typedef s32 (*NgFn3_9C8)(NgObj9C8 *, NgObj9C8 *, NgObj9C8 *);
s32 func_0016B5D0(void *, void *);

s32 func_0017F9C8(NgObj9C8 *self, NgObj9C8 *a, NgObj9C8 *b) {
    s32 ret = (*(NgFn3_9C8 *)(func_00332C90 + 0x150))(self, a, b);

    if (func_0016B5D0(&a->unk3CB0, &b->unk3CB0) == 0) {
        self->unk3CB0 = a->unk3CB0;
        self->unk98 = 2;
        ret = 1;
    }
    return ret;
}

/* func_0017FA50 */
typedef struct { long d[0x338]; } Buf19C0;
void func_0017FC58(u8 *a);
void func_0017FB10(u8 *a);
void func_0017FE70(u8 *a);
void func_001800B0(u8 *a);
s32 func_00191788(s32 a, s32 b, s32 c, s32 d);

void func_0017FA50(u8 *a) {
    func_0017FC58(a);
    func_0017FB10(a);
    func_0017FE70(a);
    func_001800B0(a);
    *(s32 *)(a + 0x910) = 0x1000019A;
    *(s32 *)(a + 0x914) = 0;
    *(s32 *)(a + 0x918) = 0;
    *(s32 *)(a + 0x91C) = func_00191788(0x50, 0, 0x19A, 0);
    *(s32 *)(a + 0x22C0) = 0x60000000;
    *(s32 *)(a + 0x22C4) = 0;
    *(s32 *)(a + 0x22C8) = 0;
    *(s32 *)(a + 0x22CC) = 0;
    *(Buf19C0 *)(a + 0x22D0) = *(Buf19C0 *)(a + 0x910);
}
