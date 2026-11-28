/* NetDev::Init (slot 1 of vtable D_005E0FF8), EE-GCC 2.95.3 (SN) -Os -G0. */
typedef struct { s16 delta; s16 index; void *pfn; } VEntry;

typedef struct {
    s32 count;
    s32 max_count;
    s32 init_count;
    s32 wait_threads;
    u32 attr;
    u32 option;
} SemaParam;

typedef struct {
    s32 status;
    void *func;
    void *stack;
    s32 stack_size;
    void *gp_reg;
    s32 initial_priority;
    s32 current_priority;
    u32 attr;
    u32 option;
} ThreadParam;

typedef struct { s32 data[0xA0]; } NetCfg;
typedef struct { s32 v; } PortNo;

typedef struct Port {
    u8 pad0[0x34];
    u32 unk34;
    VEntry *vtbl;
} Port;

typedef union {
    u32 word;
    u8 byte0;
} Flags68;

typedef struct NetDev {
    Port **ports;
    u8 pad4[0x44];
    u8 unk48[0x20];
    Flags68 flags;
    VEntry *vtbl;
    volatile s32 unk70;
    volatile s32 sema;
    volatile s32 thread;
    volatile s32 unk7C;
    NetCfg cfg;
    volatile s32 unk300;
    volatile s32 unk304;
    volatile s32 unk308;
    volatile s32 unk30C;
    volatile s32 unk310;
} NetDev;

typedef struct { u8 pad[0xB8]; s32 unkB8; } Unk5627C8;
extern Unk5627C8 *D_005627C8[];
extern char D_0062B2F0[];
extern u8 D_007E2540[];

void *memset(void *, int, unsigned int) __attribute__((alias("func_004C7374")));
s32 func_004D52E0(SemaParam *);
s32 func_004D50E0(ThreadParam *);
void func_004A60B8(void);
void func_004A9D20(void);
void func_00371510(s32, s32, void (*)(void), s32);
void func_004A9EC8(void *, s32);
void *func_004BD878(u32);
void *func_004BD858(u32);
void *func_004A8EA0(void *);
s32 func_00510628(void);
s32 func_005106A8(s32);
void func_00510658(void);
void func_005106D0(s32 *, s32 *, s32 *);
s32 func_00510730(NetCfg *, s32, s32);
void func_004A82C8(NetDev *);
void func_004A83A8(NetDev *);
void func_004A83D0(NetDev *);

static inline s32 IsInit(NetDev *d) {
    return d->flags.byte0 & 1;
}

s32 func_004A6188(NetDev *self, s32 arg1) {
    SemaParam sema;
    ThreadParam thread;
    NetCfg cfg;
    volatile PortNo idx;
    s32 x, y, z;
    s32 i, found, r, ret;
    VEntry *vt;
    Port *p;
    void *mem;

    if (IsInit(self) == 1) {
        return 1;
    }
    sema.init_count = 1;
    sema.max_count = 1;
    self->sema = func_004D52E0(&sema);
    memset(D_007E2540, 0, 0xC00);
    thread.func = func_004A60B8;
    thread.gp_reg = D_0062B2F0;
    thread.initial_priority = 0x3A;
    thread.stack_size = 0xC00;
    thread.stack = D_007E2540;
    self->thread = func_004D50E0(&thread);
    if (D_005627C8[0]->unkB8 != 0) {
        func_00371510(D_005627C8[0]->unkB8, 0x1B, func_004A9D20, 0);
    }
    func_004A9EC8(self->unk48, arg1);
    self->ports = func_004BD878(8);
    for (i = 0; i < 2; i++) {
        self->ports[i] = (mem = func_004BD858(0x1040), func_004A8EA0(mem));
    }
    ret = func_00510628();
    if (ret != 1) {
        return 0;
    }
    ret = func_005106A8(2);
    if (ret != 1) {
        func_00510658();
        return 0;
    }
    x = 0;
    y = 0;
    z = 0;
    func_005106D0(&x, &y, &z);
    self->unk7C = y;
    r = func_00510730(&cfg, 8, 3);
    if (r == 0) {
        func_004A82C8(self);
        return 1;
    }
    func_004A83A8(self);
    self->unk300 = r;
    self->cfg = cfg;
    vt = self->vtbl;
    if (((s32 (*)(void *))vt[36].pfn)((u8 *)self + vt[36].delta) == 0) {
        return 0;
    }
    func_004A83D0(self);
    found = 0;
    for (i = 0; i < 2; i++) {
        vt = self->vtbl;
        if (((s32 (*)(void *, volatile PortNo *))vt[30].pfn)((u8 *)self + vt[30].delta, (idx.v = i, &idx)) == 0) {
            return 0;
        }
        p = self->ports[i];
        vt = p->vtbl;
        if (((s32 (*)(void *))vt[2].pfn)((u8 *)p + vt[2].delta) == 1) {
            found = 1;
            self->unk310 = 1;
            self->ports[i]->unk34 |= 0x20;
        }
    }
    if (!found) {
        self->unk310 = 0;
    }
    func_004A82C8(self);
    self->flags.word |= 1;
    return 1;
}
