// 0x00442e50 OPEN flags=/O2 size=50
// OPEN: DIFFERENT size differs: the object's function "?fn_00442e50@S1@@QAEXXZ" is 48 bytes, declared 50; DISTANCE order=1 size=2 slots=0 regs_local=0 regs_eval=0 bytes=4
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[64]; int f100; void fn_00442e50(void); int fn_00442f10(void); int fn_004435b0(void); };
struct S2 { int unk0[51]; int fcc; };
extern int g_00541b98;
S2 *fn_004826d0(void);

void S1::fn_00442e50(void)
{
    if (this->f100) {
        this->fn_00442f10();
    }
    if (fn_004826d0()->fcc) {
        this->fn_004435b0();
    }
    ((int (*)(void))g_00541b98)();
}
