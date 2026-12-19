
s32 func_0013C3B0(s32);
s32 func_0016B380(s32,s32);
s32 func_001714F0(void*,s32);
void func_001757F8(void *arg0,s32 arg1) {
    register s32 i;
    s32 first;
    s32 second;
    func_001714F0((u8 *)arg0+0x910,1);
    first=*(s32 *)((u8 *)arg0+0x918);
    if(first) func_0013C3B0(first);
    second=*(s32 *)((u8 *)arg0+0x91c);
    i=0;
    if(second) func_0013C3B0(second);
    do {
        func_0016B380(*(s32 *)((u8 *)arg0+0x99c+(i*4)),arg1);
        i=i+1;
    } while(i<0x28);
}
