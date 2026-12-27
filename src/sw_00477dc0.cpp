// 0x00477dc0 OPEN flags=/O2 size=97
// OPEN: DIFFERENT byte 11 (address 0x00477dcb) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=12
// OPEN: tried: Reddington search over spellings.
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; int unk4[212]; int f354; int unk358[41]; int f3fc; int f400; int f404; int f408; int unk40c; int unk410; int unk414; int unk418; int unk41c; int f420; char f424; unsigned char f425; short unk426; int f428; int f42c; S1 *fn_00477dc0(void); int fn_0050b710(void); };
extern int g_00549780;

S1 *S1::fn_00477dc0(void)
{
    this->fn_0050b710();
    this->f0 = (int)&g_00549780;
    this->f420 = 0;
    this->f428 = 0;
    this->f42c = 0;
    this->f424 = 0;
    this->f425 = 0;
    memset((void *)((int)this + 0x430), 0, 0x18);
    this->f354 = 0;
    this->f3fc = 0;
    this->f400 = 0;
    this->f404 = 0;
    this->f408 = 0;
    return this;
}
