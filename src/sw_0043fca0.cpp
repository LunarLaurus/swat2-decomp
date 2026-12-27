// 0x0043fca0 OPEN flags=/O2 size=101
// OPEN: DIFFERENT size differs: the object's function "?fn_0043fca0@S1@@QAEDXZ" is 96 bytes, declared 101; DISTANCE order=4 size=5 slots=0 regs_local=0 regs_eval=0 bytes=51
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[86]; unsigned char f158; char fn_0043fca0(void); int fn_00442980(S2 *); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00542428;
S2 *fn_005272b0(int);

char S1::fn_0043fca0(void)
{
    unsigned char v0;
    S2 *v1;

    this->f158 = 1;
    ((int (*)(void))g_00541d94)();
    v0 = ((char (__stdcall *)(int, int))g_00541d98)(0x18, 0);
    if (v0 != 0) {
        return v0;
    }
    v1 = fn_005272b0(0x28);
    if (!v1) {
        v1 = 0;
L0043fced:
        v1->f4 = 0x2e;
        v1->f8 = 0xff;
        v0 = (char)this->fn_00442980(v1);
        return v0;
    }
    v1->f4 = 0;
    v1->f1c = 0;
    v1->f20 = 0;
    v1->f0 = (int)&g_00542428;
    goto L0043fced;
}
