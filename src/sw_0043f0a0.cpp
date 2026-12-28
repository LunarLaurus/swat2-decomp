// 0x0043f0a0 OPEN flags=/O2 size=97
// OPEN: DIFFERENT size differs: the object's function "?fn_0043f0a0@S1@@QAEPAU1@PAUS2@@@Z" is 48 bytes, declared 97; DISTANCE order=14 size=49 slots=0 regs_local=1 regs_eval=1 bytes=34
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; S2 *f8; int fc; S1 *fn_0043f0a0(S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; };
extern int g_00541ed0;
extern int g_005460b0;
int fn_00527776(void);

S1 *S1::fn_0043f0a0(S2 *p1)
{
    this->f0 = (int)&g_00541ed0;
    fn_00527776();
    this->f0 = (int)&g_005460b0;
    this->f8 = p1;
    this->f4 = p1->f8;
    this->fc = 0;
    return this;
}
