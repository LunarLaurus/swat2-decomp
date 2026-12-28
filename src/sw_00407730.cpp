// 0x00407730 OPEN flags=/O2 size=188
// OPEN: DIFFERENT size differs: the object's function "?fn_00407730@S1@@QAEPAU1@HHHHHHHH@Z" is 160 bytes, declared 188; DISTANCE order=43 size=28 slots=0 regs_local=2 regs_eval=5 bytes=133
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int unk24; int f28; int unk2c; int unk30; int f34; int unk38; int unk3c; int unk40; int unk44; int unk48; int f4c; int f50; int unk54; int unk58; int f5c; int f60; int f64; int unk68; int unk6c; int unk70; int unk74; int f78; S1 *fn_00407730(int, int, int, int, int, int, int, int); int fn_004078a0(int, int); int fn_00407dd0(int); };
extern int g_00541f88;
extern int g_005d2090;
int __stdcall fn_00527638(S1 *);
int __stdcall fn_00527650(S1 *);

S1 *S1::fn_00407730(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    this->f8 = p1;
    this->fc = p2;
    this->f1c = p7;
    this->f50 = p6;
    this->f0 = (int)&g_00541f88;
    this->f20 = 0;
    this->f28 = 0;
    this->f34 = 0;
    this->f60 = 0;
    this->f64 = 0;
    this->f4c = 0;
    this->f4 = 0;
    this->f5c = p5;
    this->f10 = 0;
    this->f78 = p8;
    this->f14 = 0;
    this->f18 = 0;
    if (p8) {
        fn_00527650(this);
        this->fn_004078a0(p3, p4);
    } else {
        fn_00527638(this);
        this->fn_004078a0(p3, p4);
    }
    if (this->f4 == 0) {
        this->fn_00407dd0(0x64);
    }
    return this;
}
