// 0x004533a0 OPEN flags=/O2 size=1180
// OPEN: DIFFERENT size differs: the object's function "?fn_004533a0@S5@@QAEXXZ" is 944 bytes, declared 1180; DISTANCE order=299 size=236 slots=0 regs_local=12 regs_eval=43 bytes=824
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
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
struct S1 { S12 *f0; };
struct S2 { int f0; int f4; S7 *f8; S5 *fc; int f10; int f14; int unk18; };
struct S3 { S5 *f0; int f4; int f8; int fc; };
struct S4 { S5 *f0; int f4; int f8; int fc; };
struct S5 { int unk0[23]; S1 *f5c; int unk60; int f64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; int unk80; S6 *f84; void fn_004533a0(void); };
struct S6 { int unk0; S7 *f4; };
struct S7 { S7 *f0; int unk4; S8 *f8; };
struct S8 { int unk0[11]; int f2c; int f30; char f34; S13 *fn_00453840(S10 *); S14 *fn_00453860(S11 *); };
struct S9 { int f0; int f4; int f8; int fc; S5 *f10; int f14; int f18; int f1c; S5 *f20; int f24; int f28; int f2c; S5 *f30; int f34; int f38; int f3c; S5 *f40; int f44; int f48; int f4c; S5 *f50; int f54; int f58; int f5c; S5 *f60; int f64; int f68; int f6c; S5 *f70; int f74; int f78; int f7c; S5 *f80; int f84; int f88; int f8c; S5 *f90; int f94; int f98; int f9c; int fa0; int unka4; int unka8; };
struct S10 { int unk0; int f4; };
struct S11 { int f0; };
struct S12 { int unk0[17]; int f44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int f68; };
struct S13 { int f0; };
struct S14 { int f0; };
extern int g_00541e2c;
extern int g_00541e6c;
int fn_005275de(void);
extern "C" __declspec(dllimport) int __stdcall DrawTextA(int, int, int, S9 *, int);
extern "C" __declspec(dllimport) int __stdcall SelectObject(int, int);
extern "C" __declspec(dllimport) int __stdcall SetBkMode(int, int);
extern "C" __declspec(dllimport) int __stdcall SetRect(S9 *, S5 *, int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetTextColor(int, int);

void S5::fn_004533a0(void)
{
    S1 *v0;
    S6 *v1;
    S7 *v2;
    int v4;
    S8 *v5;
    S3 *v6;
    S5 *v7;
    S4 *v8;
    S5 *v9;
    S1 *v10;
    S2 loc248;
    S9 loc220;
    S10 loc200;
    S10 loc192;
    S10 loc188;
    S11 loc184;
    S11 loc180;
    S10 loc176;
    S9 loc172;

    v0 = this->f5c;
    loc220.f10 = this;
    ((int (__stdcall *)(S1 *, S2 *))v0->f0->f44)(v0, &loc248);
    loc200.f4 = SelectObject(loc248.f0, this->f64);
    SetTextColor(loc248.f0, 0xffffff);
    SetBkMode(loc248.f0, 1);
    v1 = this->f84;
    loc220.f0 = 0;
    loc220.f4 = 0;
    loc220.f8 = 0x280;
    loc220.fc = 0x1cc;
    loc172.f0 = 0x104;
    loc172.f4 = 0;
    loc172.f8 = 0x21c;
    loc172.fc = 0;
    v2 = v1->f4;
    if (!v2) {
        v9 = this;
    } else {
        v4 = 0;
        goto L00453458;
        do {
            v2 = loc248.f8;
            v4 += 0x16;
L00453458:
            v5 = v2->f8;
            loc248.f8 = v2->f0;
            SelectObject(loc248.f0, v5->f2c);
            v6 = (S3 *)((int)v5 + 0xc);
            v7 = v6->f0;
            if (v5->f30) {
                loc172.f10 = v7;
                loc172.f14 = v6->f4;
                loc172.f18 = v6->f8;
                loc172.f1c = v6->fc;
                loc172.f90 = v6->f0;
                loc172.f94 = v6->f4;
                loc172.f98 = v6->f8;
                loc172.f9c = v6->fc;
                loc248.fc = v6->f0;
                loc248.f10 = v6->f4;
                loc248.f14 = v6->f8;
                loc172.f60 = v6->f0;
                loc172.f64 = v6->f4;
                loc172.f68 = v6->f8;
                loc172.f6c = v6->fc;
                SetRect(&loc220, loc172.f60, v6->fc + v4, loc172.f98, loc172.f1c + v4 + v5->f34);
                v8 = (S4 *)((int)v5 + 0x1c);
                loc172.f40 = v8->f0;
                loc172.f44 = v8->f4;
                loc172.f48 = v8->f8;
                loc172.f4c = v8->fc;
                loc172.f80 = v8->f0;
                loc172.f84 = v8->f4;
                loc172.f88 = v8->f8;
                loc172.f8c = v8->fc;
                loc248.fc = v8->f0;
                loc248.f10 = v8->f4;
                loc248.f14 = v8->f8;
                loc172.f20 = v8->f0;
                loc172.f24 = v8->f4;
                loc172.f28 = v8->f8;
                loc172.f2c = v8->fc;
                SetRect(&loc172, loc172.f20, v8->fc + v4, loc172.f88, loc172.f4c + v4 + v5->f34);
                loc248.f4 = *(int *)((char *)v5->fn_00453840(&loc200)->f0 - 8);
                DrawTextA(loc248.f0, v5->fn_00453840(&loc188)->f0, loc248.f4, &loc220, 0x921);
                fn_005275de();
                fn_005275de();
                loc248.f4 = *(int *)((char *)v5->fn_00453860(&loc184)->f0 - 8);
                DrawTextA(loc248.f0, v5->fn_00453860(&loc180)->f0, loc248.f4, &loc172, 0x921);
                fn_005275de();
            } else {
                loc172.f30 = v7;
                loc172.f34 = v6->f4;
                loc172.f38 = v6->f8;
                loc172.f3c = v6->fc;
                loc172.f50 = v6->f0;
                loc172.f54 = v6->f4;
                loc172.f58 = v6->f8;
                loc172.f5c = v6->fc;
                loc248.fc = v6->f0;
                loc248.f10 = v6->f4;
                loc248.f14 = v6->f8;
                loc172.f70 = v6->f0;
                loc172.f74 = v6->f4;
                loc172.f78 = v6->f8;
                loc172.f7c = v6->fc;
                SetRect(&loc220, loc172.f70, v6->fc + v4, loc172.f58, v5->f34 + loc172.f3c + v4);
                loc248.f4 = *(int *)((char *)v5->fn_00453840(&loc176)->f0 - 8);
                DrawTextA(loc248.f0, v5->fn_00453840(&loc192)->f0, loc248.f4, &loc220, 0x921);
                fn_005275de();
            }
            fn_005275de();
        } while (loc248.f8 != 0);
    }
    SelectObject(loc248.f0, loc200.f4);
    v10 = v9->f5c;
    ((int (__stdcall *)(S1 *, int))v10->f0->f68)(v10, loc248.f0);
}
