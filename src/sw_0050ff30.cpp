// 0x0050ff30 OPEN flags=/O2 size=35
// OPEN: DIFFERENT size differs: the object's function "?fn_0050ff30@@YGXPAUS1@@@Z" is 32 bytes, declared 35; DISTANCE order=3 size=3 slots=0 regs_local=0 regs_eval=0 bytes=18
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[16]; int f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; };
int __stdcall fn_005275f6(int, int);

void __stdcall fn_0050ff30(S1 *p1)
{
    p1->f5c = 0;
    fn_005275f6(0, -1);
    p1->f40 = 0;
}
