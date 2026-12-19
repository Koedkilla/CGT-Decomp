typedef struct { s32 a,b,c; } Record;
extern char func_0032DE18[], func_00330398[], func_00325060[], func_0014970C[], func_00149330[];
s32 func_0013C418(s32);
void func_001350C8(s32,s32,s32,s32,void *,s32);
void func_00149718(s32 arg0) {
    if (arg0 >= 0) {
        s32 count=*(s32 *)(func_0032DE18+0xE2C);
        Record *records=(Record *)(func_00330398+0x370);
        count--;
        records += count;
        records->b=1;
        func_001350C8(0,0x1F4,0xFA,func_0013C418(0x42),func_0014970C+4,*(s32 *)(func_00325060+0x24));
    } else {
        func_001350C8(2,0x1F4,0xFA,func_0013C418(0x43),func_00149330,*(s32 *)(func_00325060+0x24));
    }
}
