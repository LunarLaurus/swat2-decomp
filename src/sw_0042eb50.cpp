// 0x0042eb50 OPEN flags=/O2 size=63
// OPEN: DIFFERENT size differs: the object's function "?fn_0042eb50@S1@@QAEPAU1@HHHH@Z" is 64 bytes, declared 63 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=8 size=1 slots=0 regs_local=0 regs_eval=0 bytes=25
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int unk28; int unk2c; int unk30; int f34; int f38; S1 *fn_0042eb50(int, int, int, int); int fn_0043eda0(int); };
extern int g_00544808;
extern int g_00544810;

S1 *S1::fn_0042eb50(int p1, int p2, int p3, int p4)
{
    this->fn_0043eda0(p1);
    this->f1c = p2;
    this->f20 = 0;
    this->f24 = 0;
    this->f34 = p3;
    this->f38 = p4;
    this->f0 = (int)&g_00544810;
    this->f4 = (int)&g_00544808;
    return this;
}
