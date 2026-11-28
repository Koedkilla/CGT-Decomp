/* libgcc2's tinfo2.cc (g++ 2.9x run-time type information).
 * type_info is { const char *_name; vptr }; old g++ vtable entries are { short delta; short index; pfn },
 * entry 0 holding the object's own type_info function. */
typedef struct VtblEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct TypeInfo {
    const char *name;   /* 0x00 */
    VtblEntry *vptr;    /* 0x04 */
} TypeInfo;

void *func_00290F10(void);      /* __tf9type_info */
void *func_00291C60(void);      /* __tf19__pointer_type_info */
void *func_00291558(void *from, void *to, s32 require_public, void *address, void *sub, void *subptr); /* __dynamic_cast */

/* bool __is_pointer(void *p): dynamic_cast<const __pointer_type_info *>(t) != 0 */
s32 func_00291440(void *p) {
    TypeInfo *t = (TypeInfo *)p;
    void *pt = NULL;

    if (t != NULL) {
        pt = func_00291558(t->vptr[0].pfn, func_00291C60, 1, (char *)t + t->vptr[0].delta, func_00290F10, t);
    }
    return pt != NULL;
}
