// 0x0040e270 OPEN flags=/O2 size=84
// OPEN: DIFFERENT size differs: the object's function "?fn_0040e270@S1@@QAEHXZ" is 80 bytes, declared 84; DISTANCE order=3 size=4 slots=0 regs_local=0 regs_eval=0 bytes=50
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int f18; int fn_0040e270(void); int fn_0040e2d0(void); int fn_0040e540(void); int fn_0040e940(void); };
extern int g_00541d94;
extern int g_00541d98;

int S1::fn_0040e270(void)
{
    ((int (*)(void))g_00541d94)();
    switch (((int (__stdcall *)(int, int))g_00541d98)(0, 0) & 0xff) {
    default:
        goto L0040e29c;
    case 7:
        return this->fn_0040e540();
    case 5:
        return this->fn_0040e2d0();
    case 2:
        return this->fn_0040e940();
    }
L0040e29c:
    this->f14 = 1;
    this->f18 = 1;
    return 1;
}
