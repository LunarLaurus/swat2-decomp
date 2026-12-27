// 0x0043bf80 OPEN flags=/O2 size=205
// OPEN: DIFFERENT size differs: the object's function "?fn_0043bf80@S1@@QAEPAU1@HH@Z" is 128 bytes, declared 205; DISTANCE order=37 size=77 slots=0 regs_local=5 regs_eval=0 bytes=100
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int f2c; int f30; int f34; int f38; S1 *fn_0043bf80(int, int); int fn_0043eda0(int); };
struct S2 { int unk0[28]; int f70; int fn_005253e0(int, int, int, int); };
extern int g_00541c20;
extern int g_00541c2c;
extern int g_00545ca8;
extern int g_00545cb0;
extern int g_00575498[];

S1 *S1::fn_0043bf80(int p1, int p2)
{
    S2 *v0;
    int v1;

    this->fn_0043eda0(p1);
    this->f24 = 0;
    this->f28 = 0;
    v0 = this->f8;
    this->f0 = (int)&g_00545cb0;
    this->f4 = (int)&g_00545ca8;
    this->f2c = 0;
    this->f34 = v0->f70;
    this->f38 = p2;
    v0->fn_005253e0((int)this + 0x20, 0, 0, 0);
    v1 = this->f34;
    if (v1 == -1) {
        ((int (__stdcall *)(int))g_00541c20)(this->f38);
        ((int (__stdcall *)(int))g_00541c2c)(this->f38);
        this->f30 = 0;
        return this;
    }
    this->f30 = g_00575498[this->f38 + v1 * 8];
    return this;
}
