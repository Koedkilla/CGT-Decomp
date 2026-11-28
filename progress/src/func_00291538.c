/* libgcc2's tinfo2.cc (g++ 2.9x run-time type information).
 * type_info is { const char *_name; vptr }; old g++ vtable entries are { short delta; short index; pfn }. */
typedef struct VtblEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct TypeInfo {
    const char *name;   /* 0x00 */
    VtblEntry *vptr;    /* 0x04 */
} TypeInfo;

typedef struct PointerTypeInfo {
    const char *name;       /* 0x00 */
    void *vptr;             /* 0x04 */
    const TypeInfo *type;   /* 0x08 */
} PointerTypeInfo;

extern s32 D_005FB268[];    /* __array_type_info's vtable */
extern s32 D_005FB2C8[];    /* __pointer_type_info's vtable */
extern char D_005FB2D8[];   /* "17__array_type_info" */
extern char D_00623438[];   /* __ti9type_info */
extern PointerTypeInfo D_00837038;  /* __ti17__array_type_info */

void *func_00290F10(void);      /* __tf9type_info */
void *func_00291C60(void);      /* __tf19__pointer_type_info */
void func_00290918(void *addr, const char *name, const void *ti);  /* __rtti_si */
void *func_00291558(void *from, void *to, s32 require_public, void *address, void *sub, void *subptr); /* __dynamic_cast */

/* __rtti_array: new (addr) __array_type_info(name) */
void func_00291538(void *addr, const char *name) {
    TypeInfo *p = (TypeInfo *)addr;

    if (p != NULL) {
        p->name = name;
        p->vptr = (VtblEntry *)D_005FB268;
    }
}

/* __rtti_ptr: new (addr) __pointer_type_info(n, *ti) */
void func_00291490(void *addr, const char *n, const TypeInfo *ti) {
    PointerTypeInfo *p = (PointerTypeInfo *)addr;

    if (p != NULL) {
        p->name = n;
        p->vptr = D_005FB2C8;
        p->type = ti;
    }
}

/* __is_pointer: dynamic_cast<const __pointer_type_info *>(t) != 0 */
s32 func_00291440(void *p) {
    TypeInfo *t = (TypeInfo *)p;
    void *pt;

    pt = t ? func_00291558(t->vptr[0].pfn, func_00291C60, 1, (char *)t + t->vptr[0].delta, func_00290F10, t) : NULL;
    return pt != NULL;
}

/* __tf17__array_type_info */
void *func_002919C0(void) {
    if (D_00837038.name == NULL) {
        func_00290F10();
        func_00290918(&D_00837038, D_005FB2D8, D_00623438);
    }
    return &D_00837038;
}
