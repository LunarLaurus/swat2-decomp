// 0x00472f20 OPEN flags=/O2 size=80
// OPEN: DIFFERENT size differs: the object's function "?fn_00472f20@S1@@QAEPAU1@XZ" is 48 bytes, declared 80; DISTANCE order=23 size=32 slots=0 regs_local=1 regs_eval=0 bytes=34
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8[107]; int f1b4; S1 *fn_00472f20(void); int fn_004730c0(void); int fn_004730d0(void); };
extern int g_00549580;

S1 *S1::fn_00472f20(void)
{
    this->f0 = (int)&g_00549580;
    this->f4 = 0;
    this->f1b4 = 0;
    this->fn_004730c0();
    this->fn_004730d0();
    return this;
}
