// 0x00479f60 OPEN flags=/O2 size=33
// OPEN: DIFFERENT size differs: the object's function "?fn_00479f60@S1@@QAEXH@Z" is 32 bytes, declared 33; DISTANCE order=15 size=1 slots=0 regs_local=5 regs_eval=0 bytes=24
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[103]; int f19c; void fn_00479f60(int); };
extern int g_00541bdc;

void S1::fn_00479f60(int p1)
{
    int v0 = g_00541bdc;

    ((int (__stdcall *)(int))v0)(p1);
    ((int (__stdcall *)(int))v0)(p1);
}
