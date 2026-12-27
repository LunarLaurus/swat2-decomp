// 0x004391c0 OPEN flags=/O2 size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_004391c0@S1@@QAEHXZ" is 64 bytes, declared 124; DISTANCE order=28 size=60 slots=0 regs_local=2 regs_eval=0 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int f24; int fn_004391c0(void); int fn_0043f110(void); };
struct S2 { int fn_0051ad80(int); };
extern int g_005459c8;
extern int g_005459d0;
extern S2 *g_005d313c;
int fn_00527794(void);
int fn_005277f4(void);

int S1::fn_004391c0(void)
{
    this->f0 = (int)&g_005459d0;
    this->f14 = (int)&g_005459c8;
    fn_005277f4();
    if (this->f24) {
        g_005d313c->fn_0051ad80(this->f24);
    }
    fn_00527794();
    return this->fn_0043f110();
}
