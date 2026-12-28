// 0x00439130 OPEN flags=/O2 size=109
// OPEN: DIFFERENT size differs: the object's function "?fn_00439130@S1@@QAEPAU1@H@Z" is 64 bytes, declared 109; DISTANCE order=18 size=45 slots=0 regs_local=2 regs_eval=0 bytes=42
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; int unk20; int f24; int unk28; int f2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int f50; S1 *fn_00439130(int); int fn_0043f0a0(int); };
extern int g_005422b0;
extern int g_005459c8;
extern int g_005459d0;
int __stdcall fn_005277a0(int);

S1 *S1::fn_00439130(int p1)
{
    this->fn_0043f0a0(p1);
    this->f14 = (int)&g_005422b0;
    this->f1c = 0;
    this->f24 = 0;
    this->f2c = 0;
    fn_005277a0(0xa);
    this->f50 = 0;
    this->f0 = (int)&g_005459d0;
    this->f14 = (int)&g_005459c8;
    return this;
}
