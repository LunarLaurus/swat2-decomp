// 0x0042a1d0 OPEN flags=/O2 size=109
// OPEN: DIFFERENT size differs: the object's function "?fn_0042a1d0@S1@@QAEXXZ" is 48 bytes, declared 109; DISTANCE order=18 size=61 slots=0 regs_local=1 regs_eval=0 bytes=28
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; unsigned char f20; void fn_0042a1d0(void); int fn_0043edd0(void); };
extern int g_00541d94;
extern int g_00541d9c;
extern int g_00544368;
extern int g_00544370;

void S1::fn_0042a1d0(void)
{
    this->f0 = (int)&g_00544370;
    this->f4 = (int)&g_00544368;
    if (this->f20) {
        ((int (__stdcall *)(int, int))g_00541d94)(0x46, 0);
        ((int (*)(void))g_00541d9c)();
    }
    this->fn_0043edd0();
}
