// 0x00479e20 OPEN flags=/O2 size=33
// OPEN: DIFFERENT size differs: the object's function "?fn_00479e20@S1@@QAEHH@Z" is 32 bytes, declared 33; DISTANCE order=9 size=1 slots=0 regs_local=4 regs_eval=0 bytes=22
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[103]; int f19c; int fn_00479e20(int); };
extern int g_00541c2c;

int S1::fn_00479e20(int p1)
{
    int v1;
    int v0 = g_00541c2c;

    v1 = ((int (__stdcall *)(int))v0)(p1);
    ((int (__stdcall *)(int))v0)(p1);
    return v1;
}
