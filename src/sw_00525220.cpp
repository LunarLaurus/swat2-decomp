// 0x00525220 OPEN flags=/O2 size=141
// OPEN: DIFFERENT size differs: the object's function "?fn_00525220@S1@@QAEPAU1@H@Z" is 80 bytes, declared 141; DISTANCE order=31 size=61 slots=0 regs_local=5 regs_eval=0 bytes=59
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[27]; int f70; int unk74[42]; int f11c; int f120; int unk124; int f128; int unk12c; int unk130; int unk134; int unk138; int unk13c; int unk140; int unk144; int f148; unsigned char f14c; int fn_00442580(void); S1 *fn_00525220(int); };
struct S2 { int f0; };
extern S2 *g_00541c28;
extern int g_00552720;
int fn_00527776(void);
int __stdcall fn_005277d6(int);

S1 *S1::fn_00525220(int p1)
{
L00525220:
    this->fn_00442580();
    fn_00527776();
    this->f0 = (int)&g_00552720;
    fn_005277d6(p1);
    this->f70 = 0;
    this->f148 = 0;
    this->f11c = 0;
    this->f14c = 0;
    this->f128 = g_00541c28->f0;
    this->f120 = 0;
    return this;
}
