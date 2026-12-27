// 0x004d0f70 OPEN flags=/O2 size=98
// OPEN: DIFFERENT size differs: the object's function "?fn_004d0f70@S1@@QAEPAU1@H@Z" is 48 bytes, declared 98; DISTANCE order=19 size=50 slots=0 regs_local=1 regs_eval=0 bytes=32
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; unsigned char f14; unsigned char f15; unsigned char f16; S1 *fn_004d0f70(int); };
extern int g_0054e5e0;
int fn_005275d2(void);
int __stdcall fn_00527ba2(int, int);

S1 *S1::fn_004d0f70(int p1)
{
L004d0f70:
    fn_005275d2();
    this->f14 = (char)p1;
    this->f0 = (int)&g_0054e5e0;
    fn_00527ba2(p1 & 0xff, -1);
    this->f16 = 0;
    this->f15 = 0;
    return this;
}
