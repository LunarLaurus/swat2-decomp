// 0x00448510 OPEN flags=/O2 size=242
// OPEN: DIFFERENT size differs: the object's function "?fn_00448510@S1@@QAEPAU1@HHHHHDHHHHH@Z" is 208 bytes, declared 242; DISTANCE order=58 size=34 slots=0 regs_local=4 regs_eval=13 bytes=170
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[27]; int f70; unsigned char f74; unsigned char f75; unsigned char f76; char unk77; char unk78; unsigned char f79; short unk7a; int unk7c; int f80; int f84; int f88; int f8c; int f90; int f94; int f98; S1 *fn_00448510(int, int, int, int, int, char, int, int, int, int, int); int fn_00448840(int, int, int, int); int fn_0048ce30(void); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
extern int g_00546b90;
extern int g_005d2328;
int fn_0051b690(S1 *, int, int);
int __stdcall fn_005279f8(int, int, S2 *, int, int);
int fn_00527a10(void);

S1 *S1::fn_00448510(int p1, int p2, int p3, int p4, int p5, char p6, int p7, int p8, int p9, int p10, int p11)
{
    S1 *v0;
    S2 loc28;

    v0 = this;
    this->fn_0048ce30();
    this->f74 = p6;
    this->f80 = p2;
    loc28.f0 = p2;
    this->f84 = p3;
    loc28.f4 = p3;
    loc28.fc = p3 + 1;
    loc28.f18 = 0;
    this->f70 = 0;
    this->f75 = 0;
    this->f76 = 0;
    this->f79 = 0;
    this->f8c = 0;
    this->f90 = 0;
    this->f94 = 0;
    this->f98 = 0;
    loc28.f8 = p2 + 1;
    this->f0 = (int)&g_00546b90;
    this->f88 = p4;
    fn_005279f8((int)&g_005d2328, 0x4000000b, &loc28, p1, p4);
    this->fn_00448840(p7, p8, p9, p10);
    fn_00527a10();
    fn_0051b690(this, p5, p11);
    return this;
}
