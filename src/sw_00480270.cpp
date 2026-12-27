// 0x00480270 OPEN flags=/O2 size=604
// OPEN: DIFFERENT size differs: the object's function "?fn_00480270@S1@@QAEXPAUS2@@PAUS3@@@Z" is 592 bytes, declared 604; DISTANCE order=176 size=12 slots=0 regs_local=6 regs_eval=21 bytes=507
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
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[9]; S5 *f48; S4 *f4c; int f50; int unk54; int unk58; int unk5c; int unk60; int f64; int unk68; int unk6c; int unk70; int unk74; int unk78; S6 *f7c; void fn_00480270(S2 *, S3 *); };
struct S2 { int unk0[15]; S9 *f3c; int fn_0047d5e0(void); };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int unk0; int f4; int f8; };
struct S6 { int unk0[16]; int f40; };
struct S7 { int f0; int f4; int f8; int unkc; int f10; int unk14; int f18; };
struct S8 { int f0; int f4; int f8; int fc; };
struct S9 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); virtual int vf9(void); virtual void vf10(void); virtual int vf11(S8 *); };
extern int g_00541e54;
extern int g_00546288;
int fn_00527890(void);
int __stdcall fn_00527a04(int);
extern "C" __declspec(dllimport) int __stdcall FrameRect(int, S8 *, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S7 *);
extern "C" __declspec(dllimport) int __stdcall GetScrollPos(int, int);

void S1::fn_00480270(S2 *p1, S3 *p2)
{
    S4 *v0;
    S5 *v1;
    int v2;
    int v3;
    int v4;
    S5 *v5;
    int v6;
    S2 *v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    S6 *v18;
    int v19;
    int v20;
    S7 loc60;
    S8 loc44;
    S7 loc28;

L00480270:
    v0 = this->f4c;
    if (!v0) {
        goto L004804b7;
    }
L00480299:
    v1 = this->f48;
    v2 = v1->f8;
    loc60.f0 = v2;
    if (v2 <= 0) {
        goto L0048039b;
    }
    v3 = -GetScrollPos(v0->f20, 2);
    v4 = 0;
L004802bd:
    v5 = this->f48;
    v6 = v5->f4;
    v7 = (S2 *)((int *)v6)[v4];
    v7->fn_0047d5e0();
    if (!p1) {
        goto L004802d9;
    }
L004802d5:
    if (p1 == v7) {
        goto L00480306;
    }
L004802d9:
    switch (this->f64) {
    case 1:
        goto L004802e4;
    case 0:
        goto L004802ee;
    default:
        v16 = v3;
        goto L004802f8;
    }
L004802e4:
    v15 = v7->f3c->vf9();
    goto L004802f6;
L004802ee:
    v15 = v7->f3c->vf8();
L004802f6:
    v16 = v3 + v15;
L004802f8:
    v4 += 1;
    if (v4 < loc60.f0) {
        v3 = v16;
        goto L004802bd;
    }
L00480301:
    goto L0048039b;
L00480306:
    v7->f3c->vf11(&loc44);
    switch (this->f64) {
    case 1:
        goto L0048031e;
    case 0:
        goto L00480387;
    default:
        goto L0048039b;
    }
L0048031e:
    GetClientRect(this->f20, &loc60);
    GetClientRect(this->f4c->f20, &loc28);
    v8 = v7->f3c->vf8();
    v9 = loc28.f8;
    v10 = loc60.f8;
    v11 = v10 - v9;
    v12 = v8 / 2;
    v13 = v11 / 2;
    v14 = v13 - v12;
    loc44.f0 += v14;
    loc44.f8 += v14;
    loc44.f4 += v3;
    loc44.fc += v3;
    goto L0048039b;
L00480387:
    loc44.f0 += v3;
    loc44.f8 += v3;
L0048039b:
    if (this->f64 != 0) {
        goto L004803f6;
    }
L004803a4:
    fn_00527a04(0x200fa00);
    loc28.f18 = 0;
    FrameRect(p2->f4, &loc44, &loc60 != 0 ? loc60.f4 : 0);
    loc60.f0 = (int)&g_00546288;
    loc28.f18 = 1;
    fn_00527890();
    goto L004804b7;
L004803f6:
    v18 = this->f7c;
    v19 = v18->f40;
    v20 = v19 - 0;
    if (!v20) {
        goto L004804b4;
    }
L00480404:
    switch (v20) {
    case 2:
        goto L0048040e;
    case 1:
        goto L00480461;
    default:
        goto L004804b7;
    }
L0048040e:
    fn_00527a04(0x20000fa);
    loc28.f18 = 4;
    FrameRect(p2->f4, &loc44, &loc60 != 0 ? loc60.f4 : 0);
    loc60.f0 = (int)&g_00546288;
    loc28.f18 = 5;
    fn_00527890();
    goto L004804b7;
L00480461:
    fn_00527a04(0x200fa00);
    loc28.f18 = 2;
    FrameRect(p2->f4, &loc44, &loc60 != 0 ? loc60.f4 : 0);
    loc60.f0 = (int)&g_00546288;
    loc28.f18 = 3;
    fn_00527890();
    goto L004804b7;
L004804b4:
    this->f50 = 0;
L004804b7:
    return;
}
