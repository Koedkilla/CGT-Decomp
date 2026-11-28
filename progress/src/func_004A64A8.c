/* NetDev::Update (slot 2 of vtable D_005E0FF8). Built with EE-GCC 2.95.3 (SN) -Os -G0:
 * this source matches byte for byte with try_compiler(..., "-Os -G0"). C++ reference
 * temporaries are written as 1-member structs passed with comma expressions. */
typedef struct { s16 delta; s16 index; void *pfn; } VEntry;

#define VFN(o, n)   ((o)->vtbl[n].pfn)
#define VTHIS(o, n) ((u8 *)(o) + (o)->vtbl[n].delta)
#define VCALL0(o, n)    (((s32 (*)(void *))VFN(o, n))(VTHIS(o, n)))
#define VCALLP(o, n)    (((s32 *(*)(void *))VFN(o, n))(VTHIS(o, n)))
#define VCALLB(o, n)    (((u8 *(*)(void *))VFN(o, n))(VTHIS(o, n)))
#define VCALL1S(e, o, n, T, a) (((s32 (*)(void *, T))(e)->pfn)((e = &(o)->vtbl[n], (u8 *)(o) + (e)->delta), a))

typedef struct { s32 v; } Tmp;
typedef struct { s32 data[0xA0]; } NetCfg;

typedef union { u32 word; u8 byte0; } Flags;

typedef struct Port {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[4];
    Flags unk34;
    VEntry *vtbl;
} Port;

typedef struct NetDev {
    Port **ports;
    u8 pad4[0x3C];
    s32 unk40;
    u8 unk44;
    u8 pad45[3];
    s32 (*unk48)(u8 *, s32);
    u8 pad4C[0xC];
    void (*unk58)(s32 *, Tmp *);
    u8 pad5C[0xC];
    Flags flags;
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

typedef struct { u8 pad0[0x85]; u8 unk85; u8 pad86[6]; } ObjEnt;
typedef struct Obj {
    ObjEnt ent[4];
    s32 unk230;
    s32 unk234;
    u8 pad238[0x50C9 - 0x238];
    u8 flags;
} Obj;

typedef struct { u8 pad[0xB8]; Obj *unkB8; } Unk5627C8;
typedef struct GObj { u8 pad[0x3C]; VEntry *vtbl; } GObj;

typedef struct {
    u8 size;
    u8 type;
    u16 seq;
    s32 id;
    s32 len;
    s32 pad;
} PktHdr;

extern Unk5627C8 *D_005627C8[];
extern GObj *D_00551FD4[];
extern s32 D_0055FA40[];
extern u8 D_005623E8[];

void *memcpy(void *, const void *, unsigned int) __attribute__((alias("func_004C71CC")));
void func_004A83A8(NetDev *);
void func_004A83D0(NetDev *);
void func_004A9118(s32);
void func_004D6148(s32);
void func_00510688(void);
s32 func_00510860(s32, u8 *, s32 *, u16 *, long *);
s32 func_00510880(s32);
void func_005108A0(s32, u8 *, s32, s32, u16);

static inline s32 IsInit(NetDev *d) { return d->flags.byte0 & 1; }
static inline s32 PortOpen(Port *p) { return p->unk34.byte0 & 1; }
static inline s32 PortBit2(Port *p) { return (p->unk34.word >> 2) & 1; }
static inline s32 Obj_Flag8(Obj *o) { return (o->flags >> 3) & 1; }

s32 func_004A64A8(NetDev *self) {
    struct { s32 port; u16 seq; } loc;
    PktHdr hdr;
    Tmp t20, t24, t28;
    s32 len;
    long x30;
    Tmp t38, t3C, t40, t44, t48;
    s32 mode, i, j, res, h, n, r;
    s32 (*cb)(u8 *, s32);
    Port *p;
    Obj *obj;
    ObjEnt *ent;
    u8 old;
    s32 changed;

    if (!IsInit(self)) {
        return 1;
    }
    if (self->ports == NULL) {
        return 0;
    }
    func_004A83A8(self);
    mode = self->unk30C;
    if (mode == 1) {
        if (self->unk310 == 0) {
            if (VCALL0(self->ports[0], 2) == 1) {
                VEntry *e35;
                VCALL1S(e35, self, 35, Tmp *, (t20.v = VCALL0(self->ports[0], 3), &t20));
                if (self->ports[0]->unk2C == 1) {
                    if (VCALL0(self, 6) == 1) {
                        if (D_00551FD4[0] != NULL) {
                            VCALL0(D_00551FD4[0], 6);
                            func_004D6148(400000);
                        }
                        do {
                            ((s32 (*)(void *, s32 *, Tmp *))VFN(self, 10))(VTHIS(self, 10), (loc.port = 0, &loc.port), (t24.v = 2, &t24));
                            if (D_00551FD4[0] != NULL) {
                                VCALL0(D_00551FD4[0], 5);
                            }
                        } while (0);
                    } else {
                        self->ports[0]->unk2C = 2;
                    }
                }
            }
        } else if (self->unk310 == 1) {
            if (self->unk300 != 0 && VCALL0(self, 36) == 0) {
                return 0;
            }
            for (i = 0; i < 2; i++) {
                if (VCALL0(self, 6) == 1 && self->ports[i]->unk2C != 0) {
                    if (((s32 (*)(void *, s32 *))VFN(self, 30))(VTHIS(self, 30), (loc.port = i, &loc.port)) == 0) {
                        return 0;
                    }
                }
                res = VCALL0(self->ports[i], 2);
                if (res == 1) {
                    if (self->unk58 != NULL) {
                        self->unk58((loc.port = i, &loc.port), (t28.v = 0, &t28));
                    }
                    obj = D_005627C8[0]->unkB8;
                    if (obj != NULL && Obj_Flag8(obj) == 1) {
                        obj->unk230 = 1;
                        ent = &obj->ent[D_005623E8[0]];
                        old = ent->unk85;
                        ent->unk85 = old | 4;
                        changed = (ent->unk85 != old);
                        obj->unk230 = 0;
                        if (changed == 1) {
                            obj->unk234 = changed;
                        }
                    }
                    self->ports[i]->unk34.word |= 0x20;
                }
            }
        }
        self->unk30C = 0;
        func_004A83D0(self);
        return 1;
    }
    func_004A83D0(self);
    loc.seq = 0;
    for (j = 0; j < 2; j++) {
        if (!PortOpen(self->ports[j])) {
            continue;
        }
        h = VCALL0(self->ports[j], 3);
        if (h == 0) {
            continue;
        }
        if (func_00510880(h) < 0) {
            continue;
        }
        if (VCALL0(self->ports[j], 2) == 0) {
            continue;
        }
        len = VCALL0(self->ports[j], 10) - *VCALLP(self->ports[j], 11);
        if (len > 0) {
            VEntry *e12;
            if (func_00510860(h, VCALLB(self->ports[j], 9) + *VCALLP(self->ports[j], 11), &len, &loc.seq, &x30) == 0) {
                continue;
            }
            VCALL1S(e12, self->ports[j], 12, Tmp *, (t38.v = *VCALLP(self->ports[j], 11) + len, &t38));
            VCALLP(self->ports[j], 11);
        }
        p = self->ports[j];
        if (PortBit2(p) == 1) {
            h = VCALL0(p, 6);
            if (h == 0) {
                continue;
            }
            n = *VCALLP(self->ports[j], 11) - 16;
            func_005108A0(h, VCALLB(self->ports[j], 9) + 16, n, j, loc.seq);
            ((s32 (*)(void *, Tmp *))VFN(self->ports[j], 12))(VTHIS(self->ports[j], 12), (t3C.v = 16, &t3C));
        } else if ((cb = self->unk48) != NULL) {
            hdr.size = 16;
            hdr.len = *VCALLP(self->ports[j], 11) - 16;
            hdr.id = self->unk40++;
            hdr.type = self->unk44;
            hdr.seq = loc.seq;
            *(PktHdr *)VCALLB(self->ports[j], 9) = hdr;
            r = cb(VCALLB(self->ports[j], 9), *VCALLP(self->ports[j], 11));
            if (r != 0) {
                if (*VCALLP(self->ports[j], 11) - r > 0) {
                    __builtin_memcpy(VCALLB(self->ports[j], 9) + 16, VCALLB(self->ports[j], 9) + (*VCALLP(self->ports[j], 11) - r), r);
                    ((s32 (*)(void *, Tmp *))VFN(self->ports[j], 12))(VTHIS(self->ports[j], 12), (t40.v = r + 16, &t40));
                } else {
                    VCALLP(self->ports[j], 11);
                }
            } else {
                ((s32 (*)(void *, Tmp *))VFN(self->ports[j], 12))(VTHIS(self->ports[j], 12), (t44.v = 16, &t44));
            }
        } else {
            ((s32 (*)(void *, Tmp *))VFN(p, 12))(VTHIS(p, 12), (t48.v = 16, &t48));
        }
    }
    func_00510688();
    if (D_0055FA40[0] != 0) {
        func_004A9118(D_0055FA40[0]);
    }
    return 1;
}
