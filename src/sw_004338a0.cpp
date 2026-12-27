// 0x004338a0 OPEN flags=/O2 size=169
// OPEN: DIFFERENT size differs: the object's function "?fn_004338a0@S1@@QAEPAUS2@@XZ" is 128 bytes, declared 169; DISTANCE order=26 size=41 slots=0 regs_local=4 regs_eval=0 bytes=106
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; S2 *f10; int unk14; int unk18; int unk1c; int f20; S2 *fn_004338a0(void); };
struct S2 { int f0; S2 *f4; S1 *f8; int fc; int unk10; int f14; int f18; int f1c; int f20; int fn_0043f020(void); };
extern int g_005422b0;
extern int g_00544b70;
extern int g_00544b78;
S2 *fn_005272b0(int);
extern "C" __declspec(dllimport) char rand(void);

S2 *S1::fn_004338a0(void)
{
    S2 *v0;
    int v1;
    S2 *v2;

    if (rand() & 1) {
        this->f20 = 0x64;
    } else {
        this->f20 = 0x65;
    }
    v0 = fn_005272b0(0x24);
    if (v0) {
        v1 = this->f20;
        v0->fn_0043f020();
        v0->f14 = (int)&g_005422b0;
        v0->f0 = (int)&g_00544b78;
        v0->f14 = (int)&g_00544b70;
        v0->f8 = this;
        v2 = this->f8;
        v0->fc = 0;
        v0->f4 = v2;
        v0->f18 = v1;
        v0->f1c = 0;
        v0->f20 = 1;
    } else {
        v2 = v0;
        v0 = 0;
    }
    this->f10 = v0;
    return v2;
}
