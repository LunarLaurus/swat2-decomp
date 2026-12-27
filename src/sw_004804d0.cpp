// 0x004804d0 OPEN flags=/O2 size=481
// OPEN: DIFFERENT size differs: the object's function "?fn_004804d0@S1@@QAEXHPAUS2@@@Z" is 464 bytes, declared 481; DISTANCE order=91 size=17 slots=7 regs_local=25 regs_eval=9 bytes=399
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[9]; S3 *f48; S9 *f4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int f64; void fn_004804d0(int, S2 *); };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int f4; int f8; };
struct S4 { int unk0[15]; S10 *f3c; int fn_0047d5e0(void); };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int f18; };
struct S8 { int fn_005086e0(void); };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S10 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); virtual int vf9(void); virtual void vf10(void); virtual int vf11(S6 *); };
extern int g_00541d98;
extern int g_00541e54;
extern int g_00541ed0;
extern int g_00546288;
extern S8 *g_005d2fa0;
int fn_00527890(void);
int __stdcall fn_00527a04(int);
extern "C" __declspec(dllimport) int __stdcall FrameRect(int, S6 *, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S7 *);
extern "C" __declspec(dllimport) int __stdcall GetScrollPos(int, int);

void S1::fn_004804d0(int p1, S2 *p2)
{
    int v0;
    S3 *v1;
    int v2;
    int v4;
    int v5;
    S3 *v6;
    int v7;
    S4 *v8;
    int v9;
    int v10;
    int v11;
    S5 loc68;
    S6 loc60;
    S7 loc44;
    S7 loc28;

    if (!this->f4c) {
        goto L0048069d;
    }
    v0 = GetScrollPos(this->f4c->f20, 2);
    v1 = this->f48;
    v2 = v1->f8;
    g_005d2fa0->fn_005086e0();
    v4 = 0;
    if (v2 <= 0) {
        goto L0048069d;
    }
    v5 = -v0;
    for (;;) {
        v6 = this->f48;
        v7 = v6->f4;
        v8 = (S4 *)((int *)v7)[v4];
        v8->fn_0047d5e0();
        if (!p1) {
            goto L00480668;
        }
        if (!((char (__stdcall *)(int, int))g_00541d98)(7, 0)) {
            goto L00480668;
        }
        v8->f3c->vf11(&loc60);
        switch (this->f64) {
        case 1:
            goto L00480580;
        case 0:
            loc60.f0 += v5;
            loc60.f8 += v5;
L004805f7:
            if (!((char (__stdcall *)(int, int))g_00541d98)(8, 0)) {
                goto L00480668;
            }
            fn_00527a04(0x200fafa);
            loc28.f18 = 0;
            FrameRect(p2->f4, &loc60, &loc68 != 0 ? loc68.f4 : 0);
            loc68.f0 = (int)&g_00546288;
            loc28.f18 = 1;
            fn_00527890();
            loc28.f18 = -1;
            loc68.f0 = (int)&g_00541ed0;
L00480668:
            switch (this->f64) {
            case 1:
                goto L00480673;
            case 0:
                goto L0048067d;
            default:
                v11 = v5;
                goto L00480687;
            }
L00480673:
            v10 = v8->f3c->vf9();
            goto L00480685;
        default:
            goto L004805f7;
        }
L00480580:
        GetClientRect(this->f20, &loc44);
        GetClientRect(this->f4c->f20, &loc28);
        v9 = v8->f3c->vf8();
        loc60.f0 += (loc44.f8 - loc28.f8) / 2 - v9 / 2;
        loc60.f8 += (loc44.f8 - loc28.f8) / 2 - v9 / 2;
        loc60.f4 += v5;
        loc60.fc += v5;
        goto L004805f7;
L0048067d:
        v10 = v8->f3c->vf8();
L00480685:
        v11 = v5 + v10;
L00480687:
        v4 = v4 + 1;
        if ((v4 + 1) >= v2) {
            break;
        }
        v5 = v11;
    }
L0048069d:
    ;
}
