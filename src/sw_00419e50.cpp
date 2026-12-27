// 0x00419e50 OPEN flags=/O2 size=51
// OPEN: DIFFERENT size differs: the object's function "?fn_00419e50@S1@@QAEXXZ" is 48 bytes, declared 51; DISTANCE order=18 size=3 slots=0 regs_local=0 regs_eval=2 bytes=31
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; S2 *f8; void fn_00419e50(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541bd4;
extern int g_00541d90;
extern int g_00541d94;
extern int g_005d2fa0;

void S1::fn_00419e50(void)
{
    ((int (*)(void))g_00541d90)();
    ((int (__stdcall *)(int))g_00541bd4)(((int (*)(void))g_00541d94)());
    this->f8->f14 = 1;
}
