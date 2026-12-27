// 0x004b4d70 OPEN flags=/O2 size=863
// OPEN: DIFFERENT size differs: the object's function "?fn_004b4d70@S1@@QAEHXZ" is 704 bytes, declared 863; DISTANCE order=138 size=159 slots=3 regs_local=37 regs_eval=22 bytes=550
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[97]; int f184; int f188; int unk18c; int unk190; int f194; int fn_004b4d70(void); };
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

int S1::fn_004b4d70(void)
{
    S2 *v1;
    int v4;
    int v5;
    int v6;
    S2 *v9;
    int v10;
    S3 *v11;
    int v12;
    S4 *v13;
    int v14;
    int v15;
    S4 *v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    S5 *v23;
    int v24;
    int v25;
    int v26;
    S5 *v27;
    int v28;
    S5 *v29;
    int v30;
    S6 *v32;
    int v33;
    int v35;
    S1 *v36;
    S1 *v37;
    int v38;
    int v39;
    S4 loc56;
    S6 loc52;
    S7 loc48;

    loc48.f18 = this;
    v9 = fn_00527770(0xe9);
    loc48.f1c = v9;
    v1 = fn_00527770(0xea);
    loc48.f20 = v1;
    loc48.fc = fn_00527770(0xeb);
    loc48.f10 = fn_00527770(0xec);
    loc48.f14 = fn_00527770(0xed);
    SendMessageA(v9->f20, 0x184, 0, 0);
    SendMessageA(v1->f20, 0x184, 0, 0);
    SendMessageA(loc48.fc->f20, 0x184, 0, 0);
    SendMessageA(loc48.f10->f20, 0x184, 0, 0);
    SendMessageA(loc48.f14->f20, 0x184, 0, 0);
    v6 = this->f194;
    v5 = this->f188;
    v4 = v6 + 0xa;
    loc48.f8 = v4;
    if (v4 <= v5) {
        v5 = v4;
    } else {
        loc48.f8 = v5;
    }
    loc48.f4 = v6;
    if (v6 >= v5) {
        v37 = this;
    } else {
        v36 = this;
        goto L004b4e78;
        do {
            v6 = loc48.f4;
            v1 = loc48.f20;
            v9 = loc48.f1c;
L004b4e78:
            v10 = v36->f184;
            v11 = (S3 *)((int *)v10)[v6];
            SendMessageA(v9->f20, 0x180, 0, v11->f8);
            fn_00527776();
            v12 = v11->f18;
            if (!v11->fc) {
                goto L004b4eea;
            }
            if (v12 != 2) {
                goto L004b4ec2;
            }
            v13 = &loc56;
            v14 = (int)&g_005889f0;
            v15 = v11->f10;
            goto L004b4ed0;
L004b4ec2:
            v13 = &loc56;
            v14 = (int)&g_005889e4;
            v15 = v11->f10;
L004b4ed0:
            fn_00527800(v13, v14, v15);
            v19 = v1->f20;
            v20 = 0x180;
            v21 = 0;
            v22 = (int)&g_005889d8;
            goto L004b4f2b;
L004b4eea:
            if (v12 == 2) {
                v16 = &loc56;
                v17 = (int)&g_005889cc;
                v18 = v11->f10 - 0xf;
            } else {
                v16 = &loc56;
                v17 = (int)&g_005889c0;
                v18 = v11->f10 - 0xf;
            }
            fn_00527800(v16, v17, v18);
            v19 = v1->f20;
            v20 = 0x180;
            v21 = 0;
            v22 = (int)&g_005889b4;
L004b4f2b:
            SendMessageA(v19, v20, v21, v22);
            SendMessageA(loc48.fc->f20, 0x180, 0, loc56.f0);
            v23 = fn_00527bcc(0);
            v24 = v23->f14;
            v25 = v24 + 0x76c;
            if (v25 >= 0x7d0) {
                v26 = v25 - 0x7d0;
            } else {
                v26 = v25 - 0x76c;
            }
            fn_00527776();
            v27 = fn_00527bcc(0);
            v28 = v27->fc;
            fn_00527800(&loc48, (int)&g_005889a4, fn_00527bcc(0)->f10 + 1, v28, v26);
            SendMessageA(loc48.f10->f20, 0x180, 0, loc48.f0);
            fn_00527776();
            v29 = fn_00527bcc(0);
            v30 = v29->f8;
            if (v30 < 0xc) {
                goto L004b4ffe;
            }
            if (v30 == 0xc) {
            } else {
                v30 = v30 - 0xc;
            }
            v32 = &loc52;
            v33 = (int)&g_00588994;
            v35 = fn_00527bcc(0)->f4;
            goto L004b5016;
L004b4ffe:
            v32 = &loc52;
            v33 = (int)&g_00588984;
            v35 = fn_00527bcc(0)->f4;
L004b5016:
            fn_00527800(v32, v33, v30, v35);
            SendMessageA(loc48.f14->f20, 0x180, 0, loc52.f0);
            fn_005275de();
            fn_005275de();
            fn_005275de();
            v36 = loc48.f18;
            loc48.f4 += 1;
        } while (loc48.f4 < loc48.f8);
    }
    v38 = v37->f188;
    if (v38 <= 0xa) {
        if (v38 == 0xa) {
            if (v37->f194 != 0) {
                goto L004b50a2;
            }
        }
        fn_00527a3a(0);
        v39 = 0;
    } else {
L004b50a2:
        fn_00527a3a(1);
        v39 = 1;
    }
    return fn_00527a3a(v39);
}
