/* Real C++: the 0x19B0xx-0x19B7xx wrappers are virtual calls through the global game object.
 * g++ 2.95 vtable entries are {s16 delta; s16 index; void *pfn}; the vptr sits after the data (+0x4978). */
struct PropValue { s32 v; PropValue(s32 x) : v(x) {} };

class GameObj {
public:
    u8 pad[0x4978];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46();
    virtual void v47(const s32 &id, const PropValue &value);
    virtual s32 v48(const s32 &id);
    virtual void v49(const s32 &id);
    virtual void v50(const s32 &id, const f32 &value);
};
extern GameObj *D_0055F9CC[];

void func_0019B6B8(s32 arg0)
{
    D_0055F9CC[0]->v47(arg0, 1);
}

void func_0019B700(s32 arg0)
{
    D_0055F9CC[0]->v47(arg0, 0);
}

void func_0019B740(s32 arg0, f32 arg1)
{
    if (D_0055F9CC[0]->v48(arg0)) {
        D_0055F9CC[0]->v50(arg0, arg1);
    }
}
