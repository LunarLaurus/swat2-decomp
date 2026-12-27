// 0x005252d0 OPEN flags=/O2 size=117
// OPEN: DIFFERENT size differs: the object's function "?fn_005252d0@S1@@QAEXXZ" is 64 bytes, declared 117; DISTANCE order=20 size=53 slots=0 regs_local=6 regs_eval=0 bytes=47
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[27]; int f70; int unk74[42]; int f11c; int f120; int unk124; int f128; int unk12c; int unk130; int unk134; int unk138; int unk13c; int unk140; int unk144; int f148; unsigned char f14c; int fn_00442580(void); void fn_005252d0(void); };
struct S2 { int f0; };
extern S2 *g_00541c28;
extern int g_00552720;
int fn_00527776(void);

void S1::fn_005252d0(void)
{
L005252d0:
    this->fn_00442580();
    fn_00527776();
    this->f0 = (int)&g_00552720;
    this->f70 = 0;
    this->f148 = 0;
    this->f11c = 0;
    this->f14c = 0;
    this->f120 = 0;
    this->f128 = g_00541c28->f0;
    return;
}
