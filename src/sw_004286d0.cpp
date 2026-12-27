// 0x004286d0 OPEN flags=/O2 size=126
// OPEN: DIFFERENT size differs: the object's function "?fn_004286d0@S1@@QAEPAU1@HH@Z" is 80 bytes, declared 126; DISTANCE order=23 size=46 slots=0 regs_local=1 regs_eval=0 bytes=59
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int f28; S1 *fn_004286d0(int, int); int fn_0043eda0(int); };
extern int g_00541d94;
extern int g_00541d9c;
extern int g_005441a8;
extern int g_005441b0;

S1 *S1::fn_004286d0(int p1, int p2)
{
    this->fn_0043eda0(p1);
    this->f0 = (int)&g_005441b0;
    this->f4 = (int)&g_005441a8;
    if (p2 != -1) {
        goto L0042871f;
    }
    this->f20 = 1;
    p2 = 0x7530;
L0042871f:
    this->f24 = 0;
    this->f28 = p2;
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))g_00541d9c)(0x36, 1);
    return this;
}
