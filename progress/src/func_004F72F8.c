typedef struct DevInfo {
    s32 unk0;                         /* +0x00 */
    void *comm_entry;                 /* +0x04 */
    void *rpc_entry;                  /* +0x08 */
    s32 (*detach)(void *dev);         /* +0x0C */
    s32 comm_prio;                    /* +0x10 */
    s32 comm_stacksize;               /* +0x14 */
    s32 rpc_prio;                     /* +0x18 */
    s32 rpc_stacksize;                /* +0x1C */
} DevInfo;

typedef struct DevType {
    s32 unk0;
    DevInfo info;                     /* +0x04 */
} DevType;

typedef struct Device {
    struct Device *next;              /* 0x00 */
    s32 id;                           /* 0x04 */
    s32 unk8;                         /* 0x08 */
    char *vendor;                     /* 0x0C */
    char *product;                    /* 0x10 */
    char ifname[16];                  /* 0x14 */
    DevType *type;                    /* 0x24 */
    s32 comm_tid;                     /* 0x28 */
    void *comm_stack;                 /* 0x2C */
    s32 rpc_tid;                      /* 0x30 */
    void *rpc_stack;                  /* 0x34 */
    s32 start_sema;                   /* 0x38 */
    s32 term_sema;                    /* 0x3C */
    u8 unk40[0x18];                   /* 0x40 */
    u8 unk58[0x44];                   /* 0x58 */
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
} Device;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    union {
        struct {
            char vendor[0x100];
            char product[0x100];
            char ifname[0x10];
        } in;
        struct {
            s32 unkC;
            s32 unk10;
            s32 unk14;
            s32 unk18;
            s32 unk1C;
        } out;
    } u;
} DevmanData;

extern Device *D_0080AFB0;
extern void (*D_0057E118)(void);
extern char D_0061C670[];
extern char D_0061C698[];
extern char D_0061C6D8[];
extern char D_0061C700[];
extern char D_0061C708[];
extern char D_0061C730[];
extern char D_0061C750[];
extern char D_0061C768[];
extern char D_0061C780[];
extern char D_0061C7C0[];
extern char D_0061C7E0[];
extern char D_0061C808[];
extern char D_0061C840[];
extern char D_0061C880[];
extern char D_0061C8B0[];
extern char D_0061C8D0[];
extern char D_0061C8F8[];
extern char D_0061C928[];

void *func_002997C8(s32 size);
void func_00299800(void *p);
void *func_00299840(s32 align, s32 size);
s32 func_002998E0(s32 init, s32 max, char *name);
s32 func_00299940(void *entry, void *stack, s32 stacksize, s32 prio, void *arg, char *name);
void func_002A0890(s32 level, char *fmt, ...);
s32 func_002C6D68(s32 tid);
void *func_004C7374(void *p, s32 c, u32 n);
char *func_004C742C(char *d, char *s);
u32 func_004C7960(char *s);
char *func_004C7E28(char *d, char *s, u32 n);
s32 func_004D50F0(s32 tid);
s32 func_004D5130(s32 tid);
s32 func_004D52F0(s32 sema);
void func_004D8F68(void *a, void *b);
void func_004D9000(void *a);
char *func_004F6D48(char *s);
s32 func_004F6DA8(s32 type, DevType **out);
s32 func_004F6F80(Device *dev);
s32 func_004F71F0(s32 id, Device **out);
s32 func_004F7228(Device *dev);
void func_004F72D0(s32 sema);

void *func_004F72F8(u32 fno, DevmanData *data, s32 size) {
    Device *dev = NULL;
    DevType *type = NULL;
    s32 detached = 0;
    Device *p;

    switch (fno) {
    default:
        data->unk0 = -1;
        break;

    case 1: {
        s32 kind = data->unk0;
        DevInfo *info;

        if ((data->unk0 = func_004F6DA8(kind, &type)) < 0) {
            func_002A0890(6, D_0061C670, kind);
            data->unk0 = -28;
            break;
        }
        if ((dev = func_002997C8(sizeof(Device))) == NULL) {
            func_002A0890(7, D_0061C698);
            data->unk0 = -1;
            goto fail;
        }
        func_004C7374(dev, 0, sizeof(Device));
        dev->term_sema = dev->start_sema = dev->rpc_tid = dev->comm_tid = -1;
        dev->unk8 = data->unk4;
        dev->unkC4 = data->unk8;
        if ((dev->vendor = func_004F6D48(data->u.in.vendor)) == NULL) {
            func_002A0890(7, D_0061C698);
            data->unk0 = -1;
            goto fail;
        }
        if ((dev->product = func_004F6D48(data->u.in.product)) == NULL) {
            func_002A0890(7, D_0061C698);
            data->unk0 = -1;
            goto fail;
        }
        func_004C7E28(dev->ifname, data->u.in.ifname, sizeof(dev->ifname));
        if (func_004C7960(dev->ifname) >= 15) {
            func_002A0890(6, D_0061C6D8, dev->ifname);
            data->unk0 = -29;
            goto fail;
        }
        func_004C742C(dev->ifname, D_0061C700);
        if ((data->unk0 = func_004F6F80(dev)) < 0) {
            func_002A0890(6, D_0061C708);
            goto fail;
        }
        dev->type = type;
        if ((data->unk0 = func_004F7228(dev)) < 0) {
            func_002A0890(6, D_0061C730);
            goto fail;
        }
        if ((dev->start_sema = func_002998E0(0, 1, D_0061C750)) < 0
            || (dev->term_sema = func_002998E0(0, 1, D_0061C768)) < 0) {
            func_002A0890(7, D_0061C780);
            data->unk0 = -2;
            goto fail;
        }
        info = &dev->type->info;
        if ((dev->rpc_stack = func_00299840(16, info->rpc_stacksize)) == NULL) {
            func_002A0890(7, D_0061C698);
            data->unk0 = -1;
            goto fail;
        }
        if ((dev->rpc_tid = func_00299940(info->rpc_entry, dev->rpc_stack, info->rpc_stacksize,
                                          info->rpc_prio, dev, D_0061C7C0)) < 0) {
            func_002A0890(7, D_0061C7E0);
            data->unk0 = -3;
            goto fail;
        }
        func_004F72D0(dev->start_sema);
        dev->start_sema = -1;
        data->unk0 = 0;
        data->unk4 = dev->unk9C;
        data->unk8 = dev->unkA0;
        data->u.out.unkC = dev->unkA4;
        data->u.out.unk10 = dev->unkA8;
        data->u.out.unk14 = dev->unkB0;
        data->u.out.unk18 = dev->unkAC;
        data->u.out.unk1C = dev->id;
        break;
    }

    case 2: {
        s32 id = data->unk0;
        DevInfo *info;

        if ((data->unk0 = func_004F71F0(id, &dev)) < 0) {
            func_002A0890(3, D_0061C808, id);
            break;
        }
        dev->unkB4 = data->unk4;
        if ((dev->start_sema = func_002998E0(0, 1, D_0061C750)) < 0) {
            func_002A0890(7, D_0061C840);
            data->unk0 = -2;
            goto stop_comm;
        }
        info = &dev->type->info;
        if ((dev->comm_stack = func_00299840(16, info->comm_stacksize)) == NULL) {
            func_002A0890(7, D_0061C880, id);
            data->unk0 = -1;
            goto stop_comm;
        }
        if ((dev->comm_tid = func_00299940(info->comm_entry, dev->comm_stack, info->comm_stacksize,
                                           info->comm_prio, dev, D_0061C8B0)) < 0) {
            func_002A0890(7, D_0061C8D0);
            data->unk0 = -3;
            goto stop_comm;
        }
        func_004F72D0(dev->start_sema);
        dev->start_sema = -1;
        if (D_0057E118 != NULL) {
            D_0057E118();
        }
        data->unk0 = 0;
        data->unk4 = dev->unkB8;
        break;
    }

    case 3: {
        s32 id = data->unk0;

        if ((data->unk0 = func_004F71F0(id, &dev)) < 0) {
            func_002A0890(3, D_0061C808, id);
            break;
        }
        func_002A0890(6, D_0061C8F8, dev->ifname, id);
        if ((data->unk0 = dev->type->info.detach(dev)) < 0) {
            func_002A0890(6, D_0061C928, id);
            break;
        }
        func_004F72D0(dev->term_sema);
        dev->term_sema = -1;
        if (D_0057E118 != NULL) {
            D_0057E118();
        }
        detached = 1;
        data->unk0 = 0;
        goto stop_comm;
    }
    }
    return data;

stop_comm:
    if (dev->comm_tid >= 0) {
        func_004D5130(dev->comm_tid);
        func_004D50F0(dev->comm_tid);
        func_002C6D68(dev->comm_tid);
        dev->comm_tid = -1;
        func_004D8F68(dev->unk58, dev->unk40);
        func_004D9000(dev->unk40);
    }
    if (dev->comm_stack != NULL) {
        func_00299800(dev->comm_stack);
        dev->comm_stack = NULL;
    }
    if (!detached) {
        return data;
    }
fail:
    if (D_0080AFB0 == dev) {
        D_0080AFB0 = dev->next;
    } else {
        for (p = D_0080AFB0; p->next != dev; p = p->next) {
        }
        p->next = p->next->next;
    }
    if (dev->rpc_tid >= 0) {
        func_004D5130(dev->rpc_tid);
        func_004D50F0(dev->rpc_tid);
        func_002C6D68(dev->rpc_tid);
        dev->rpc_tid = -1;
    }
    if (dev->rpc_stack != NULL) {
        func_00299800(dev->rpc_stack);
    }
    if (dev != NULL) {
        if (dev->vendor != NULL) {
            func_00299800(dev->vendor);
        }
        if (dev->product != NULL) {
            func_00299800(dev->product);
        }
        if (dev->start_sema >= 0) {
            func_004D52F0(dev->start_sema);
            dev->start_sema = -1;
        }
        if (dev->term_sema >= 0) {
            func_004D52F0(dev->term_sema);
            dev->term_sema = -1;
        }
        func_00299800(dev);
    }
    return data;
}
