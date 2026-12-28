// 0x00496ce0 OPEN flags=/O2 size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_00496ce0@S2@@QAEXXZ" is 192 bytes, declared 196; DISTANCE order=8 size=4 slots=0 regs_local=5 regs_eval=8 bytes=114
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[184]; int f304; int f308; int unk30c[943]; char unk11c8; unsigned char f11c9; short unk11ca; int unk11cc[36]; S3 *f125c; void fn_00496ce0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { virtual void vf0(void); virtual int vf1(int); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { S5 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[31]; int f7c; };
extern int g_00541e38;
int fn_005273d0(int);
S4 *fn_00527a64(void);
int fn_00527b1e(void);
int __stdcall fn_00527b3c(int);
int __stdcall fn_00527ba2(int, int);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);

void S2::fn_00496ce0(void)
{
    int v0;
    int v3;
    int v1;
    S3 *v7;

    v1 = 0;
    for (v0 = this->f308; v1 < v0; v1 = v1 + 1) {
        if (v3 = ((int *)this->f304)[v1]) {
            fn_005273d0(v3);
        }
    }
    fn_00527ba2(0, -1);
    if (this->f11c9 == 0) {
        PostMessageA((fn_00527a64() ? ((S1 * (*)(void))fn_00527a64()->f0->f7c)() : 0)->f20, 0x40b, 0, 0);
    }
    if (this->f125c) {
        KillTimer(this->f125c->f20, 1);
        v7 = this->f125c;
        fn_00527b3c(1);
        if (this->f125c) {
            v7->vf1(1);
        }
        this->f125c = 0;
    }
    KillTimer(this->f20, 0x7b);
    fn_00527b1e();
}
