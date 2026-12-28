// 0x0046dcc0 OPEN flags=/O2 size=305
// OPEN: DIFFERENT size differs: the object's function "?fn_0046dcc0@S2@@QAEXHHH@Z" is 240 bytes, declared 305; DISTANCE order=32 size=65 slots=0 regs_local=10 regs_eval=2 bytes=199
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[25]; S4 *f64; int unk68; int unk6c; int f70; int unk74; int unk78; int unk7c; int unk80; int unk84; int unk88; int unk8c; S3 *f90; void fn_0046dcc0(int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned int f20; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[29]; int f74; int f78; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int f0; int f4; int f8; int fc; int unk10; int unk14; };
int fn_005275de(void);
int __stdcall fn_00527602(int, int);
int __stdcall fn_00527608(int, int);
S3 *__stdcall fn_00527770(int);
int __stdcall fn_005277c4(short);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, short);

void S2::fn_0046dcc0(int p1, int p2, int p3)
{
    S3 *v7;
    S3 *v6;
    int v1;
    S3 *v0;
    int v3;
    unsigned int v4;
    int v5;
    S5 loc24;

    loc24.f4 = 0;
    this->f70 = p1;
    this->f90 = v0 = fn_00527770(0x46a);
    SendMessageA(this->f90->f20, 0x184, 0, 0);
    fn_00527608(0, -1);
    for (v4 = 0, v3 = 0; v3 < this->f64->f78; v3 = v3 + 1, v4 = v4 + 0x54) {
        // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
        if (*(int *)((char *)((v5 = this->f64->f74) + v4) + 28) == p1) {
            loc24.f8 = SendMessageA((v7 = this->f90)->f20, 0x180, 0, loc24.f0);
            fn_00527602(((S1 *)((int)this + 0x94))->f8, v3);
            fn_005277c4(v5 + v4);
            if (p2) {
                // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
                if (*(int *)((char *)(this->f64->f74 + v4) + 32) != p3) {
                    fn_005275de();
                    goto L0046dda8;
                }
                loc24.f4 = loc24.f8;
            }
            fn_005275de();
        }
L0046dda8:
        ;
    }
    if (p2) {
        v6 = this->f90;
        SendMessageA(v1 = v6->f20, 0x185, 1, loc24.f4);
    }
}
