// 0x004e2a70 OPEN flags=/O2 size=860
// OPEN: DIFFERENT size differs: the object's function "?fn_004e2a70@S1@@QAEXXZ" is 688 bytes, declared 860; DISTANCE order=114 size=172 slots=2 regs_local=33 regs_eval=16 bytes=532
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[346]; int f568; int unk56c[72]; int f68c; int f690; int unk694; int unk698; int f69c; void fn_004e2a70(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int unk0; int unk4; int f8; int fc; int f10; int unk14; int f18; };
struct S4 { int f0; };
struct S5 { int unk0; int f4; int f8; int fc; int f10; int f14; };
struct S6 { int f0; };
struct S7 { int f0; int f4; int f8; S2 *fc; S2 *f10; S2 *f14; S1 *f18; S2 *f1c; S2 *f20; int f24; int unk28; int unk2c; };
extern int g_00541e20;
extern int g_00588984;
extern int g_00588994;
extern int g_005889a4;
extern int g_005889b4;
extern int g_005889c0;
extern int g_005889cc;
extern int g_005889d8;
extern int g_005889e4;
extern int g_005889f0;
int fn_005275de(void);
S2 *__stdcall fn_00527770(int);
int fn_00527776(void);
int fn_00527800(S4 *, int, int);
int fn_00527800(S6 *, int, int, int);
int fn_00527800(S7 *, int, int, int, int);
int __stdcall fn_00527a3a(int);
S5 *__stdcall fn_00527bcc(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_004e2a70(void)
{
    int v2;
    int v3;
    int v4;
    S2 *v7;
    S2 *v9;
    int v10;
    S3 *v11;
    S4 *v12;
    int v13;
    int v14;
    S5 *v15;
    int v16;
    int v17;
    int v18;
    S5 *v19;
    int v20;
    S5 *v21;
    S6 *v24;
    int v25;
    int v26;
    int v27;
    S1 *v28;
    int v30;
    S4 loc56;
    S6 loc52;
    S7 loc48;

    loc48.f18 = this;
    v9 = fn_00527770(0xe9);
    loc48.f1c = v9;
    v7 = fn_00527770(0xea);
    loc48.f20 = v7;
    loc48.fc = fn_00527770(0xeb);
    loc48.f10 = fn_00527770(0xec);
    loc48.f14 = fn_00527770(0xed);
    SendMessageA(v9->f20, 0x184, 0, 0);
    SendMessageA(v7->f20, 0x184, 0, 0);
    SendMessageA(loc48.fc->f20, 0x184, 0, 0);
    SendMessageA(loc48.f10->f20, 0x184, 0, 0);
    SendMessageA(loc48.f14->f20, 0x184, 0, 0);
    v2 = this->f69c;
    v3 = this->f690;
    v4 = v2 + 0xa;
    loc48.f8 = v4;
    if (v4 <= v3) {
        v3 = v4;
    } else {
        loc48.f8 = v3;
    }
    loc48.f4 = v2;
    if (v2 >= v3) {
        v28 = this;
    } else {
        v28 = this;
        goto L004e2b78;
L004e2cf7:
        v24 = &loc52;
        v25 = (int)&g_00588984;
        v27 = fn_00527bcc(0)->f4;
L004e2d0f:
        fn_00527800(v24, v25, v26, v27);
        SendMessageA(loc48.f14->f20, 0x180, 0, loc52.f0);
        fn_005275de();
        fn_005275de();
        fn_005275de();
        v28 = loc48.f18;
        loc48.f4 += 1;
        if (loc48.f4 < loc48.f8) {
            v2 = loc48.f4;
            v7 = loc48.f20;
            v9 = loc48.f1c;
L004e2b78:
            v10 = v28->f68c;
            v11 = (S3 *)((int *)v10)[v2];
            fn_00527776();
            SendMessageA(v9->f20, 0x180, 0, v11->f8);
            if (!v11->fc) {
                SendMessageA(v7->f20, 0x180, 0, (int)&g_005889b4);
                if (v11->f18 != 2) {
                    v12 = &loc56;
                    v13 = (int)&g_005889c0;
                    v14 = v11->f10 - 0xf;
L004e2c1e:
                    fn_00527800(v12, v13, v14);
                    SendMessageA(loc48.fc->f20, 0x180, 0, loc56.f0);
                    v15 = fn_00527bcc(0);
                    v16 = v15->f14;
                    v17 = v16 + 0x76c;
                    if (v17 < 0x7d0) {
                        v18 = v17 - 0x76c;
L004e2c67:
                        fn_00527776();
                        v19 = fn_00527bcc(0);
                        v20 = v19->fc;
                        fn_00527800(&loc48, (int)&g_005889a4, fn_00527bcc(0)->f10 + 1, v20, v18);
                        SendMessageA(loc48.f10->f20, 0x180, 0, loc48.f0);
                        fn_00527776();
                        v21 = fn_00527bcc(0);
                        v26 = v21->f8;
                        if (v26 < 0xc) {
                            goto L004e2cf7;
                        }
                        if (v26 == 0xc) {
                        } else {
                            v26 = v26 - 0xc;
                        }
                        v24 = &loc52;
                        v25 = (int)&g_00588994;
                        v27 = fn_00527bcc(0)->f4;
                        goto L004e2d0f;
                    }
                    v18 = v17 - 0x7d0;
                    goto L004e2c67;
                }
                v12 = &loc56;
                v13 = (int)&g_005889cc;
                v14 = v11->f10 - 0xf;
                goto L004e2c1e;
            }
            SendMessageA(v7->f20, 0x180, 0, (int)&g_005889d8);
            if (v11->f18 != 2) {
                v12 = &loc56;
                v13 = (int)&g_005889e4;
                v14 = v11->f10;
                goto L004e2c1e;
            }
            v12 = &loc56;
            v13 = (int)&g_005889f0;
            v14 = v11->f10;
            goto L004e2c1e;
        }
    }
    if (v28->f690 > 0xa) {
        fn_00527a3a(1);
        v30 = 1;
    } else {
        fn_00527a3a(0);
        v30 = 0;
    }
    fn_00527a3a(v30);
    SendMessageA(v28->f568, 0x186, 0, 0);
}
