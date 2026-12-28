// 0x0043bc90 OPEN flags=/O2 size=132
// OPEN: DIFFERENT size differs: the object's function "?fn_0043bc90@S3@@QAEXXZ" is 96 bytes, declared 132; DISTANCE order=23 size=36 slots=0 regs_local=2 regs_eval=3 bytes=82
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; int unkc; S6 *f10; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int unk8; S6 *fc; int unk10; int unk14; S5 *f18; void fn_0043bc90(void); };
struct S4 { S6 *fn_0043c050(int, int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
extern int g_00541d18;
S4 *fn_005272b0(int);

void S3::fn_0043bc90(void)
{
    S4 *v0;
    S5 *v2;
    S1 *v3;
    int v4;
    int v5;
    S6 *v6;
    S2 loc20;

    v0 = fn_005272b0(0x3c);
    loc20.f10 = 0;
    v6 = !v0 ? 0 : v0->fn_0043c050(this->f4, (v3 = ((S1 * (__stdcall *)(S2 *, int, int))g_00541d18)(&loc20, (v2 = this->f18)->fc, v2->f10))->f0, v3->f4, v4, v5);
    this->fc = v6;
    v6->vf5();
}
