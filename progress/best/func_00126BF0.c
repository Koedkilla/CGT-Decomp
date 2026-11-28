typedef struct {
    s32 unk0[7];
} Elem; /* 0x1C */

typedef struct {
    Elem *data;     /* 0x00 */
    s32 capacity;   /* 0x04 */
    s32 min;        /* 0x08 */
    s32 count;      /* 0x0C */
    s32 grow;       /* 0x10 */
} Vec;

void *func_0013C2C0(u32);           /* malloc */
void *func_0013C320(void *, u32);   /* realloc */
void func_00126B18(Vec *vec);

void func_00126BF0(Vec *vec, Elem *elem) {
    if (vec->count >= vec->capacity) {
        func_00126B18(vec);
    }
    vec->data[vec->count] = *elem;
    vec->count++;
}

void func_00126B78(Vec *vec) {
    s32 newcap = vec->capacity - vec->grow * 2;
    if (vec->capacity - vec->grow * 3 >= vec->count && newcap >= vec->min) {
        vec->capacity = newcap;
        vec->data = func_0013C320(vec->data, newcap * sizeof(Elem));
    }
}

void func_00126B18(Vec *vec) {
    vec->capacity += vec->grow;
    if (vec->data != NULL) {
        vec->data = func_0013C320(vec->data, vec->capacity * sizeof(Elem));
    } else {
        vec->data = func_0013C2C0(vec->capacity * sizeof(Elem));
    }
}

extern s32 D_00325058;
extern s32 D_00F54240[];
void func_00196AD0(s32);
void func_00196BB0(void);
void func_00126388(s32, s32, void *);

void func_00126A68(s32 arg0) {
    func_00196AD0(D_00325058);
    func_00196BB0();
    func_00126388(D_00325058, arg0, D_00F54240);
}
