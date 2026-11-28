/* identical to func_00290E38 (matched), with its names changed by decompdecomp */
/* libgcc2 tinfo.cc (g++ run-time type information): a type_info destructor,
 * `this->vptr = vtable; if (__in_chrg & 1) operator delete(this);`.
 * Written as a C++ method: as C, EE-GCC 2.9 turns the delete into a tail call (`j`, no frame). */
extern "C" {
extern s32 D_005FAF70[];        /* vtable */
void func_004BD898(void *);     /* operator delete */
}

struct TypeInfo {
    void *vtable;
    const char *name;
    void func_00290850(int in_chrg);
};

void TypeInfo::func_00290850(int in_chrg) {
    this->vtable = D_005FAF70;
    if (in_chrg & 1) {
        func_004BD898(this);
    }
}
