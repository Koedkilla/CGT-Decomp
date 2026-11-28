/* identical to func_001071B0 (matched), with its names changed by decomp.wtf */
extern u8 D_005622EC[12];
extern s32 D_0055F9C0[3];
extern s8 D_0055F920[12];

s32 func_00105FE0(s32);
void *func_00317658(s32, s32, s32);
f32 func_001A18B0(s32);

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
} D_628730_t;

void func_00367848(s32 arg0) {
    *(s32 *)(void *)D_005622EC = arg0;
}

s32 func_001071C0(s32 arg0) {
    void *p;

    p = func_00317658(D_0055F9C0[0], D_0055F920[0], 1);
    if (p != 0) {
        do {
            if (func_00105FE0(*(s32 *)((u8 *)p + 4)) == arg0) {
                return 1;
            }
            p = *(void **)((u8 *)p + 0x14);
        } while (p != 0);
    }
    return 0;
}

s32 *func_00107230(s32 *arg0) {
    D_628730_t *d = (D_628730_t *)(void *)&D_00628730;
    s32 count;
    s32 *arr;

    if (d->fC == 0) {
        return 0;
    }
    count = d->f4;
    arr = (s32 *)d->f10;
    if (count != 0) {
        do {
            s32 icount = arr[1];
            s32 *p = (s32 *)arr[0];
            s32 key = arg0[1];

            if (icount != 0) {
                do {
                    if (*p == key) {
                        return p;
                    }
                    icount--;
                    p += 2;
                } while (icount != 0);
            }
            count--;
            arr += 2;
        } while (count != 0);
    }
    return 0;
}

void func_001072A8(void *arg0, s32 arg1) {
    D_628730_t *d = (D_628730_t *)(void *)&D_00628730;
    s32 count;
    s32 *arr;

    if (d->fC == 0) {
        return;
    }
    {
        s32 key = *(s32 *)((u8 *)arg0 + 4);
        if (d->f2C != 0 && func_001A18B0(key) > 0.0f) {
            return;
        }
        count = d->f4;
        if (count == 0) {
            return;
        }
        arr = (s32 *)d->f10;
        do {
            s32 icount = arr[1];
            s32 *p = (s32 *)arr[0];
            s32 *next = arr + 2;

            if (icount != 0) {
                do {
                    if (*p == key) {
                        p[1] = arg1;
                    }
                    icount--;
                    p += 2;
                } while (icount != 0);
            }
            count--;
            arr = next;
        } while (count != 0);
    }
}
