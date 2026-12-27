// 0x00486340 OPEN flags=/O2 size=245
// OPEN: DIFFERENT size differs: the object's function "?fn_00486340@S3@@QAEHXZ" is 240 bytes, declared 245; DISTANCE order=15 size=5 slots=0 regs_local=7 regs_eval=0 bytes=153
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(int); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[39]; int fc0; int unkc4[21]; S7 *f118; int fn_00486340(void); };
struct S4 { int f0; int unk4; };
struct S5 { int f0; int unk4; };
struct S6 { int unk0[114]; int f1c8; };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
extern int g_005415d8;
extern int g_00585b2c;
extern int g_00585b38;
extern int g_00585b44;
extern S6 *g_005d2fa0;
int __stdcall fn_005277d6(int);
int __stdcall fn_0052784e(int, int, int, int, int, int);
int fn_005278c0(int);
int __stdcall fn_00527a34(int, int, int);
int __stdcall fn_00527b2a(int, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S4 *);
extern "C" __declspec(dllimport) int __stdcall LoadCursorA(int, int, int, int, int, int, S5 *, int);

int S3::fn_00486340(void)
{
    int v0;
    int v1;
    int v2;
    S4 loc16;
    S5 loc8;

    if (!(S1 *)((int)this + 0xd8)) {
        v0 = 0;
    } else {
        v0 = ((S1 *)((int)this + 0xd8))->f20;
    }
    if (v0) {
        if (g_005d2fa0->f1c8 != 0) {
            v1 = (int)&g_00585b44;
        } else {
            v1 = (int)&g_00585b38;
        }
        fn_005277d6(v1);
        return this->f118->vf5(((S2 *)((int)this + 0x11c))->f0);
    }
    GetClientRect(this->f20, &loc16);
    if (g_005d2fa0->f1c8 != 0) {
        v2 = (int)&g_00585b44;
    } else {
        v2 = (int)&g_00585b38;
    }
    fn_005277d6(v2);
    ((S1 *)((int)this + 0xd8))->vf23(fn_00527b2a(3, LoadCursorA(0, 0x7f00, 0, 0, (int)&g_00585b2c, 0x54000000, &loc8, fn_00527a34(this->fc0, 2, 0))));
    fn_0052784e(g_005415d8, 0, 0, 0, 0, 0x43);
    return fn_005278c0(0);
}
