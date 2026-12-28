// 0x0046de00 OPEN flags=/O2 size=462
// OPEN: DIFFERENT size differs: the object's function "?fn_0046de00@S2@@QAEXXZ" is 416 bytes, declared 462; DISTANCE order=15 size=46 slots=0 regs_local=3 regs_eval=1 bytes=277
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int fn_00527bd8(int, int); int fn_00527bde(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[24]; S4 *f60; int unk64; int unk68; int unk6c; int unk70; int unk74; S5 *f78; unsigned char f7c; void fn_0046de00(void); S5 *fn_00527770(int); int fn_00527cc8(int, int); int fn_00527cce(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_005277c4(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[31]; int f7c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541e20;
extern int g_005d2328;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S2::fn_0046de00(void)
{
    S1 *v0;
    int v1;
    S3 loc16;

    v0 = (S1 *)((int)this + 0x64);
    this->f78 = this->fn_00527770(0x469);
    v0->fn_00527bd8(0, -1);
    SendMessageA(this->f78->f20, 0x184, 0, 0);
    v1 = 0;
    do {
        (&loc16)->fn_005277c4(this->f60->f7c + v1);
        SendMessageA(this->f78->f20, 0x180, 0, loc16.f0);
        v0->fn_00527bde(v0->f8, 0);
        (&loc16)->fn_005275de();
        v1 = v1 + 0x20;
    } while (v1 < 0x2e60);
    this->fn_00527cce(0x46c, 0);
    this->fn_00527cce(0x46d, 0);
    this->fn_00527cce(0x46e, 0);
    this->fn_00527cce(0x46f, 0);
    this->fn_00527cce(0x470, 0);
    this->fn_00527cce(0x46b, 0);
    this->fn_00527cce(0x475, 0);
    this->fn_00527cce(0x432, 0);
    this->fn_00527cce(0x433, 0);
    this->fn_00527cce(0x434, 0);
    this->fn_00527cce(0x435, 0);
    this->fn_00527cce(0x436, 0);
    this->fn_00527cc8(0x46c, (int)&g_005d2328);
    this->fn_00527cc8(0x46d, (int)&g_005d2328);
    this->fn_00527cc8(0x46e, (int)&g_005d2328);
    this->fn_00527cc8(0x46f, (int)&g_005d2328);
    this->fn_00527cc8(0x470, (int)&g_005d2328);
    this->fn_00527cc8(0x46b, (int)&g_005d2328);
    this->f7c = 1;
}
