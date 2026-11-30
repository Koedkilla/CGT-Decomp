typedef struct DevInfo {
    s32 type;                         /* +0x00 */
    void *comm_entry;                 /* +0x04 */
    void *rpc_entry;                  /* +0x08 */
    s32 (*detach)(void *dev);         /* +0x0C */
    s32 comm_prio;                    /* +0x10 */
    s32 comm_stacksize;               /* +0x14 */
    s32 rpc_prio;                     /* +0x18 */
    s32 rpc_stacksize;                /* +0x1C */
} DevInfo;

typedef struct DevType {
    struct DevType *next;             /* 0x00 */
    DevInfo info;                     /* 0x04 */
} DevType;

typedef struct Device {
    struct Device *next;              /* 0x00 */
    s32 id;                           /* 0x04 */
    u8 pad8[0x9C - 0x8];
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
} Device;

extern DevType *D_0080AFA8[];
extern Device *D_0080AFB0[];
extern char D_0061C638[];

void func_00299800(void *p);
void func_002A0890(s32 level, char *fmt, ...);
s32 func_004F6DE0(s32 a, s32 b, s32 *out);
s32 func_004F6E50(s32 a, s32 b, s32 *out);
s32 func_004F6EC0(s32 n, s32 *out);
s32 func_004F6F20(s32 n, s32 *out);

s32 func_004F6F80(Device *dev) {
    s32 v;
    s32 ret;

    if ((ret = func_004F6EC0(0x100, &v)) < 0) {
        return ret;
    }
    dev->unk9C = v;
    dev->unkA0 = v + 1;
    if ((ret = func_004F6F20(0x100, &v)) < 0) {
        return ret;
    }
    dev->unkA4 = v;
    dev->unkA8 = v + 1;
    if ((ret = func_004F6DE0(0x80000F80, -0x80, &v)) < 0) {
        return ret;
    }
    dev->unkAC = v;
    if ((ret = func_004F6E50(0x80000F80, -0x80, &v)) < 0) {
        return ret;
    }
    dev->unkB0 = v;
    return 0;
}

s32 func_004F7130(DevInfo *info) {
    DevType *p;
    DevType *q;

    for (p = D_0080AFA8[0]; p != NULL; p = p->next) {
        if (p->info.type == info->type) {
            break;
        }
    }
    if (p == NULL) {
        func_002A0890(7, D_0061C638, info->type);
        return -28;
    }
    if (D_0080AFA8[0] == p) {
        D_0080AFA8[0] = p->next;
    } else {
        for (q = D_0080AFA8[0]; q->next != p; q = q->next) {
        }
        q->next = q->next->next;
    }
    func_00299800(p);
    return 0;
}

s32 func_004F71F0(s32 id, Device **out) {
    Device *p;

    for (p = D_0080AFB0[0]; p != NULL; p = p->next) {
        if (id == p->id) {
            break;
        }
    }
    if (p == NULL) {
        return -28;
    }
    *out = p;
    return 0;
}

s32 func_004F7228(Device *dev) {
    s32 id;
    Device *p;
    Device *q;

    for (id = 0; id < 0x7FFFFFFF; id++) {
        for (q = D_0080AFB0[0]; q != NULL; q = q->next) {
            if (id == q->id) {
                goto next;
            }
        }
        break;
    next:
        ;
    }
    if (id == 0x7FFFFFFF) {
        return -27;
    }
    dev->id = id;
    p = D_0080AFB0[0];
    if (p == NULL) {
        dev->next = NULL;
        D_0080AFB0[0] = dev;
    } else {
        for (q = p; q != NULL; q = q->next) {
            p = q;
        }
        dev->next = NULL;
        p->next = dev;
    }
    return 0;
}
