// 0x0043aa30 OPEN flags=/O2 size=62
// OPEN: DIFFERENT size differs: the object's function "?fn_0043aa30@S1@@QAEPAU1@HHHH@Z" is 64 bytes, declared 62 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=10 size=2 slots=0 regs_local=0 regs_eval=0 bytes=30
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; int f20; int f24; int unk28; int f2c; S1 *fn_0043aa30(int, int, int, int); int fn_0043f290(int, int); };
extern int g_005422b0;
extern int g_00545b10;
extern int g_00545b18;

S1 *S1::fn_0043aa30(int p1, int p2, int p3, int p4)
{
    this->fn_0043f290(p1, 0);
    this->f20 = p3;
    this->f24 = p4;
    this->f2c = 0;
    this->f0 = (int)&g_00545b18;
    this->f18 = (int)&g_00545b10;
    return this;
}
