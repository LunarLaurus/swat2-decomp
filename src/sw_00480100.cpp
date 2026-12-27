// 0x00480100 OPEN flags=/O2 size=359
// OPEN: DIFFERENT size differs: the object's function "?fn_00480100@S1@@QAEHPAUS2@@@Z" is 352 bytes, declared 359; DISTANCE order=39 size=7 slots=2 regs_local=19 regs_eval=24 bytes=264
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; int unk44; int unk48; S6 *f4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int f64; int fn_00480100(S2 *); };
struct S2 { int unk0[15]; S7 *f3c; int fn_0047d5e0(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); virtual int vf14(int); int f4; };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int f0; int f4; int f8; int fc; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(S3 *, int, int); virtual int vf8(void); virtual int vf9(void); };
extern int g_00541e54;
extern int g_005d2f9c;
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
S3 *__stdcall fn_005279fe(int);
int __stdcall fn_00527bea(S4 *, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S5 *);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(int, int);

int S1::fn_00480100(S2 *p1)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S4 loc48;
    S5 loc32;
    S5 loc16;

    if (this->f4c == 0) {
        return 0;
    }
    v0 = fn_005279fe(GetDC(this->f20));
    v1 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    v0->vf13(0);
    v0->vf14(0xffffff);
    p1->fn_0047d5e0();
    switch (this->f64) {
    case 1:
        goto L00480177;
    case 0:
        goto L00480220;
    default:
        goto L0048023c;
    }
L00480177:
    GetClientRect(this->f20, &loc32);
    GetClientRect(this->f4c->f20, &loc16);
    loc48.f0 = loc32.f0;
    v2 = loc32.f8;
    loc48.fc = loc32.fc;
    v3 = loc16.f8;
    loc48.f8 = v2;
    loc48.f4 = loc32.f4;
    loc48.f8 = v2 - v3;
    loc48.f4 = this->f40;
    loc48.fc = p1->f3c->vf9() + this->f40;
    fn_00527bea(&loc48, 0);
    p1->f3c->vf7(v0, (loc32.f8 - loc16.f8) / 2 - p1->f3c->vf8() / 2, this->f40);
    v4 = p1->f3c->vf9();
    goto L00480239;
L00480220:
    p1->f3c->vf7(v0, this->f40, 0);
    v4 = p1->f3c->vf8();
L00480239:
    this->f40 += v4;
L0048023c:
    fn_0052783c(v1, 0);
    ReleaseDC(this->f20, v0->f4);
    return 1;
}
