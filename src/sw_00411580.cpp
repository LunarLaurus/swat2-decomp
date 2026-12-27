// 0x00411580 OPEN flags=/O2 size=93
// OPEN: DIFFERENT size differs: the object's function "?fn_00411580@S1@@QAEXXZ" is 48 bytes, declared 93; DISTANCE order=29 size=45 slots=0 regs_local=1 regs_eval=0 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; void fn_00411580(void); int fn_005164f0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541d90;
extern int g_005426a8;

void S1::fn_00411580(void)
{
    this->f0 = (int)&g_005426a8;
    if (this->f18->f14) {
        ((int (*)(void))g_00541d90)();
    }
    this->fn_005164f0();
}
