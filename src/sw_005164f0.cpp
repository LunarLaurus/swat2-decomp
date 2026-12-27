// 0x005164f0 OPEN flags=/O2 size=94
// OPEN: DIFFERENT size differs: the object's function "?fn_005164f0@S1@@QAEHXZ" is 48 bytes, declared 94; DISTANCE order=27 size=46 slots=0 regs_local=1 regs_eval=0 bytes=40
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; int fn_0043f110(void); int fn_005164f0(void); };
struct S2 { virtual int vf0(void); };
extern int g_00551d50;

int S1::fn_005164f0(void)
{
    S2 *v0;

    this->f0 = (int)&g_00551d50;
    v0 = this->f18;
    if (v0) {
        v0->vf0();
    }
    this->f18 = 0;
    return this->fn_0043f110();
}
