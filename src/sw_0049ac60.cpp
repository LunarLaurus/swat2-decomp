// 0x0049ac60 OPEN flags=/O2 size=2471
// OPEN: DIFFERENT size differs: the object's function "?fn_0049ac60@S3@@QAEHXZ" is 2400 bytes, declared 2471; DISTANCE order=292 size=71 slots=0 regs_local=2 regs_eval=59 bytes=1920
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); };
struct S1 { int unk0; S1 *f4; };
struct S2 { int fn_00448120(int, int, S6 *, S3 *, int); };
struct S3 { int unk0[122]; int f1e8; int f1ec; int unk1f0[222]; int f568; int unk56c[19]; int f5b8; int unk5bc[19]; int f608; int unk60c[19]; int f658; int unk65c[19]; int f6a8; int unk6ac[189]; int f9a0; int unk9a4[33]; int fa28; int unka2c[151]; int fc88; int unkc8c[19]; int fcd8; int unkcdc[59]; int fdc8; int unkdcc[188]; int f10bc; int fn_0049ac60(void); };
struct S4 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; int f3d4; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; int unk18; int unk1c; int f20; };
struct S6 { int f0; int f4; int f8; int fc; };
extern int g_00541e20;
extern int g_0058674c;
extern int g_00586758;
extern int g_00586760;
extern int g_0058676c;
extern int g_00586778;
extern int g_00586784;
extern int g_0058678c;
extern int g_005868c0;
extern int g_005868d4;
extern int g_005868e8;
extern int g_005868f8;
extern int g_00586934;
extern int g_00586948;
extern int g_00586958;
extern int g_00586964;
extern int g_0058698c;
extern int g_00586998;
extern int g_005869a8;
extern int g_005869b0;
extern int g_005869d8;
extern int g_005869e8;
extern int g_005869f8;
extern int g_00586a20;
extern int g_00586a34;
extern int g_00586a4c;
extern int g_00586a70;
extern int g_00586a7c;
extern int g_00586a8c;
extern int g_00586ac4;
extern S4 *g_005d2fa0;
int fn_0051b620(S2 *, int);
int fn_0051b690(S2 *, int, int);
int __stdcall fn_0052777c(int);
int __stdcall fn_005279f8(int, int, S6 *, S3 *, int);
int __stdcall fn_00527a3a(int);
int __stdcall fn_00527f38(int, S6 *, S3 *, int);
extern "C" __declspec(dllimport) S1 *__stdcall SendMessageA(int, int, S1 *, S5 *);

int S3::fn_0049ac60(void)
{
    int v0;
    int v1;
    S1 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S2 *v8;
    int v9;
    S2 *v10;
    S1 *v11;
    int v12;
    int v13;
    int v14;
    S2 *v15;
    int v16;
    S2 *v17;
    S1 *v18;
    int v19;
    int v20;
    S2 *v21;
    S1 *v22;
    int v23;
    S2 *v24;
    int v25;
    S1 *v26;
    int v27;
    int v28;
    S2 *v29;
    S1 *v30;
    int v31;
    int v32;
    int v33;
    S2 *v34;
    int v35;
    S2 *v36;
    S1 *v37;
    int v38;
    int v39;
    int v40;
    int v41;
    int v42;
    int v43;
    int v44;
    int v45;
    int v46;
    int v47;
    int v48;
    int v49;
    int v50;
    int v51;
    int v52;
    S1 *v53;
    int v54;
    int v55;
    S1 *v56;
    int v57;
    int v58;
    S2 *v59;
    S1 *v60;
    int v61;
    S2 *v62;
    int v63;
    S1 *v64;
    int v65;
    int v66;
    S4 *v67;
    int v68;
    int v71;
    int v72;
    S5 *v73;
    int v75;
    S6 loc16;

    v0 = this->f1e8;
    loc16.f0 = v0 + 0x14;
    v1 = this->f1ec;
    loc16.f8 = v0 + 0xa0;
    loc16.fc = v1 + 0x15e;
    loc16.f4 = v1 + 0xdc;
    fn_00527f38(0x40200323, &loc16, this, 0x420);
    v64 = (S1 *)((int)this + 0x1224);
    if (v64 == 0) {
        v3 = 0;
    } else {
        v3 = v64->f4;
    }
    SendMessageA(this->f10bc, 0x30, v3, 0);
    if (g_005d2fa0->f1c8) {
        v4 = (int)&g_00586ac4;
    } else {
        v4 = (int)&g_00586a8c;
    }
    fn_0051b620((S2 *)((int)this + 0x109c), v4);
    v5 = this->f1e8;
    v6 = v5 + 0x14;
    if (g_005d2fa0->f1c8) {
        loc16.f0 = v6;
        v7 = this->f1ec;
        loc16.f8 = v5 + 0xa0;
        v8 = (S2 *)((int)this + 0x5e8);
        loc16.fc = v7 + 0x10e;
        loc16.f4 = v7 + 0xfa;
        v8->fn_00448120((int)&g_00586a7c, 0, &loc16, this, 0x41e);
        fn_0051b690(v8, 0xef68, 0);
    } else {
        loc16.f0 = v6;
        v9 = this->f1ec;
        loc16.f8 = v5 + 0xa0;
        v10 = (S2 *)((int)this + 0x5e8);
        loc16.fc = v9 + 0x10e;
        loc16.f4 = v9 + 0xfa;
        v10->fn_00448120((int)&g_00586a70, 0, &loc16, this, 0x41e);
        fn_0051b620(v10, (int)&g_00586a4c);
    }
    if (v64 == 0) {
        v11 = 0;
    } else {
        v11 = v64->f4;
    }
    SendMessageA(this->f608, 0x30, v11, 0);
    v12 = this->f1e8;
    v13 = v12 + 0x14;
    if (g_005d2fa0->f1c8) {
        loc16.f0 = v13;
        v14 = this->f1ec;
        loc16.f8 = v12 + 0xa0;
        v15 = (S2 *)((int)this + 0x638);
        loc16.fc = v14 + 0x128;
        loc16.f4 = v14 + 0x114;
        v15->fn_00448120((int)&g_00586a34, 0, &loc16, this, 0x421);
        fn_0051b690(v15, 0xef69, 0);
    } else {
        loc16.f0 = v13;
        v16 = this->f1ec;
        loc16.f8 = v12 + 0xa0;
        v17 = (S2 *)((int)this + 0x638);
        loc16.fc = v16 + 0x128;
        loc16.f4 = v16 + 0x114;
        v17->fn_00448120((int)&g_00586a20, 0, &loc16, this, 0x421);
        fn_0051b620(v17, (int)&g_005869f8);
    }
    if (v64 == 0) {
        v18 = 0;
    } else {
        v18 = v64->f4;
    }
    SendMessageA(this->f658, 0x30, v18, 0);
    v19 = this->f1e8;
    v20 = this->f1ec;
    loc16.f0 = v19 + 0x14;
    loc16.f8 = v19 + 0xa0;
    v21 = (S2 *)((int)this + 0x688);
    loc16.fc = v20 + 0x15c;
    loc16.f4 = v20 + 0x148;
    v21->fn_00448120((int)&g_005869e8, 0, &loc16, this, 0x422);
    if (v64 == 0) {
        v22 = 0;
    } else {
        v22 = v64->f4;
    }
    SendMessageA(this->f6a8, 0x30, v22, 0);
    if (g_005d2fa0->f1c8) {
        fn_0051b690(v21, 0xef6b, 0);
    } else {
        fn_0052777c((int)&g_005869d8);
        fn_0051b620(v21, (int)&g_005869b0);
    }
    v23 = this->f1e8;
    v24 = (S2 *)((int)this + 0x548);
    loc16.f0 = v23 + 0x37;
    v25 = this->f1ec;
    loc16.f8 = v23 + 0x78;
    loc16.fc = v25 + 0x183;
    loc16.f4 = v25 + 0x16f;
    v24->fn_00448120((int)&g_005869a8, 0, &loc16, this, 0x41d);
    if (v64 == 0) {
        v26 = 0;
    } else {
        v26 = v64->f4;
    }
    SendMessageA(this->f568, 0x30, v26, 0);
    fn_0051b690(v24, 0xef66, 0);
    v27 = this->f1e8;
    v28 = this->f1ec;
    v29 = (S2 *)((int)this + 0x598);
    loc16.f0 = v27 + 0x37;
    loc16.f8 = v27 + 0x78;
    loc16.fc = v28 + 0x183;
    loc16.f4 = v28 + 0x16f;
    v29->fn_00448120((int)&g_005869a8, 0, &loc16, this, 0xeb);
    if (v64 == 0) {
        v30 = 0;
    } else {
        v30 = v64->f4;
    }
    SendMessageA(this->f5b8, 0x30, v30, 0);
    fn_0051b690(v29, 0xef66, 0);
    v31 = this->f1e8;
    v32 = v31 + 0x14;
    if (g_005d2fa0->f1c8) {
        loc16.f0 = v32;
        v33 = this->f1ec;
        loc16.f8 = v31 + 0xa0;
        v34 = (S2 *)((int)this + 0xcb8);
        loc16.fc = v33 + 0x142;
        loc16.f4 = v33 + 0x12e;
        v34->fn_00448120((int)&g_00586998, 0, &loc16, this, 0x42c);
        fn_0051b690(v34, 0xef6a, 0);
    } else {
        loc16.f0 = v32;
        v35 = this->f1ec;
        loc16.f8 = v31 + 0xa0;
        v36 = (S2 *)((int)this + 0xcb8);
        loc16.fc = v35 + 0x142;
        loc16.f4 = v35 + 0x12e;
        v36->fn_00448120((int)&g_0058698c, 0, &loc16, this, 0x42c);
        fn_0051b620(v36, (int)&g_00586964);
    }
    if (v64 == 0) {
        v37 = 0;
    } else {
        v37 = v64->f4;
    }
    SendMessageA(this->fcd8, 0x30, v37, 0);
    v38 = this->f1e8;
    v39 = this->f1ec;
    loc16.f0 = v38 + 0xab;
    loc16.f8 = v38 + 0x12e;
    loc16.fc = v39 + 0xf2;
    loc16.f4 = v39 + 0xce;
    fn_005279f8((int)&g_0058678c, 0xb, &loc16, this, 0x423);
    if (g_005d2fa0->f1c8) {
        v40 = 0xef6c;
    } else {
        v40 = 0x114;
    }
    fn_0051b690((S2 *)((int)this + 0x6d8), v40, 0);
    fn_00527a3a(0);
    v41 = this->f1e8;
    v42 = this->f1ec;
    loc16.f0 = v41 + 0xab;
    loc16.f8 = v41 + 0xf5;
    loc16.fc = v42 + 0x117;
    loc16.f4 = v42 + 0xf3;
    fn_005279f8((int)&g_00586784, 0xb, &loc16, this, 0x424);
    if (g_005d2fa0->f1c8) {
        v43 = 0xef6d;
    } else {
        v43 = 0x115;
    }
    fn_0051b690((S2 *)((int)this + 0x760), v43, 0);
    fn_00527a3a(0);
    v44 = this->f1e8;
    v45 = this->f1ec;
    loc16.f0 = v44 + 0xab;
    loc16.f8 = v44 + 0x114;
    loc16.fc = v45 + 0x13c;
    loc16.f4 = v45 + 0x118;
    fn_005279f8((int)&g_00586778, 0xb, &loc16, this, 0x425);
    if (g_005d2fa0->f1c8) {
        v46 = 0xef6e;
    } else {
        v46 = 0x116;
    }
    fn_0051b690((S2 *)((int)this + 0x7e8), v46, 0);
    v47 = this->f1e8;
    v48 = this->f1ec;
    loc16.f0 = v47 + 0xab;
    loc16.f8 = v47 + 0x112;
    loc16.fc = v48 + 0x161;
    loc16.f4 = v48 + 0x13d;
    fn_005279f8((int)&g_0058676c, 0xb, &loc16, this, 0x426);
    fn_0051b690((S2 *)((int)this + 0x870), 0xef6f, 0);
    v49 = this->f1e8;
    loc16.f0 = v49 + 0xab;
    v50 = this->f1ec;
    loc16.f8 = v49 + 0x112;
    loc16.fc = v50 + 0x186;
    loc16.f4 = v50 + 0x162;
    fn_005279f8((int)&g_00586760, 0xb, &loc16, this, 0x427);
    fn_0051b690((S2 *)((int)this + 0x8f8), 0xef70, 0);
    v51 = this->f1e8;
    loc16.f0 = v51 + 0xab;
    v52 = this->f1ec;
    loc16.f8 = v51 + 0xfa;
    loc16.fc = v52 + 0xf2;
    loc16.f4 = v52 + 0xce;
    fn_005279f8((int)&g_00586758, 0xb, &loc16, this, 0x3ff);
    if (v64 == 0) {
        v53 = 0;
    } else {
        v53 = v64->f4;
    }
    SendMessageA(this->f9a0, 0x30, v53, 0);
    v54 = this->f1e8;
    v55 = this->f1ec;
    loc16.f0 = v54 + 0xab;
    loc16.f8 = v54 + 0x108;
    loc16.fc = v55 + 0x117;
    loc16.f4 = v55 + 0xf3;
    fn_005279f8((int)&g_0058674c, 0xb, &loc16, this, 0x42b);
    if (v64 == 0) {
        v56 = 0;
    } else {
        v56 = v64->f4;
    }
    SendMessageA(this->fa28, 0x30, v56, 0);
    v57 = this->f1e8;
    v58 = this->f1ec;
    loc16.f0 = v57 + 0xb2;
    loc16.f8 = v57 + 0x11d;
    v59 = (S2 *)((int)this + 0xda8);
    loc16.fc = v58 + 0xb3;
    loc16.f4 = v58 + 0xa0;
    v59->fn_00448120((int)&g_00586958, 0, &loc16, this, 0x429);
    if (v64 == 0) {
        v60 = 0;
    } else {
        v60 = v64->f4;
    }
    SendMessageA(this->fdc8, 0x30, v60, 0);
    if (g_005d2fa0->f1c8) {
        fn_0052777c((int)&g_00586948);
        fn_0051b690(v59, 0xef67, 0);
    } else {
        fn_0052777c((int)&g_00586934);
        fn_0051b620(v59, (int)&g_005868f8);
    }
    v61 = this->f1e8;
    v62 = (S2 *)((int)this + 0xc68);
    loc16.f0 = v61 + 0x145;
    v63 = this->f1ec;
    loc16.f8 = v61 + 0x1c8;
    loc16.fc = v63 + 0x181;
    loc16.f4 = v63 + 0x16e;
    v62->fn_00448120((int)&g_005868e8, 0, &loc16, this, 0x42a);
    if (!v64) {
    } else {
        v64 = v64->f4;
    }
    SendMessageA(this->fc88, 0x30, v64, 0);
    if (g_005d2fa0->f1c8) {
        fn_0052777c((int)&g_005868d4);
        v65 = 0xef71;
        v66 = 0;
    } else {
        fn_0052777c((int)&g_005868c0);
        v65 = 0x117;
        v66 = 0;
    }
    fn_0051b690(v62, v65, v66);
    fn_00527a3a(0);
    v67 = g_005d2fa0;
    v68 = v67->f3d4;
    if (v68 <= 0) {
        v75 = v68;
    } else {
        v71 = 0;
        goto L0049b5be;
        do {
            v67 = g_005d2fa0;
L0049b5be:
            v72 = v67->f3d0;
            v73 = (S5 *)((int *)v72)[v71];
            if (v73->f20 == (int)((class CGame *)v67)->GetPlayerID()) {
                SendMessageA(this->f10bc, 0x151, SendMessageA(this->f10bc, 0x143, 0, v73->f14), v73);
            }
            v71 += 1;
        } while (v71 < v68);
    }
    return v75;
}
