// 0x004dd380 OPEN flags=/O2 size=561
// OPEN: DIFFERENT size differs: the object's function "?fn_004dd380@S4@@QAEPAUS5@@XZ" is 480 bytes, declared 561; DISTANCE order=109 size=81 slots=2 regs_local=17 regs_eval=17 bytes=372
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; };
struct S3 { S2 *f0; };
struct S4 { int unk0[525]; int f834; int unk838[21]; char unk88c; unsigned char f88d; S5 *fn_004dd380(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S6 { int unk0[114]; int f1c8; int unk1cc[170]; int f474; };
struct S7 { int f0; S2 *f4; S4 *f8; int fc; int unk10; int unk14; };
extern int g_00541c40;
extern int g_00541e20;
extern int g_00585abc;
extern int g_00586bf4;
extern int g_00586bfc;
extern int g_005d2ab0;
extern int g_005d2aec;
extern int g_005d2b28;
extern S6 *g_005d2fa0;
int __stdcall fn_004e1d00(S5 *);
int fn_005275de(void);
S5 *__stdcall fn_00527770(int);
int fn_00527776(void);
int fn_00527800(S7 *, int, S2 *);
extern "C" __declspec(dllimport) S5 *__stdcall SendMessageA(int, int, S5 *, S2 *);

S5 *S4::fn_004dd380(void)
{
    S5 *v0;
    S2 *v1;
    S1 *v2;
    S3 *v4;
    S2 *v5;
    S2 *v6;
    S2 *v8;
    S2 *v9;
    S6 *v10;
    int v11;
    int v12;
    int v13;
    S5 *v14;
    S2 *v15;
    S7 loc24;

    loc24.f8 = this;
    v0 = fn_00527770(0x81);
    if (!v0) {
    } else {
        SendMessageA(v0->f20, 0x184, 0, 0);
        if (this->f88d) {
            v1 = 0;
            v2 = (S1 *)&g_005d2ab0;
            for (;;) {
                SendMessageA(v0->f20, 0x19a, SendMessageA(v0->f20, 0x180, 0, v2->f0), v1);
                v2 = (S1 *)((int)v2 + 4);
                if ((int)v2 >= (int)&g_005d2b28) {
                    break;
                }
                v1 = (S2 *)((int)v1 + 1);
            }
            fn_004e1d00(v0);
            v12 = v0->f20;
            v13 = 0x186;
            v14 = 0;
            v15 = 0;
        } else {
            if (this->f834 != 0x7b) {
                goto L004dd4c0;
            }
            v4 = (S3 *)&g_005d2ab0;
            v5 = 0;
L004dd436:
            fn_00527776();
            v6 = (S2 *)((int)v5 + 1);
            loc24.f4 = v6;
            fn_00527800(&loc24, (int)&g_00586bfc, v6);
            if (((int (*)(int, int, int))g_00541c40)((int)&g_00585abc, loc24.f0, 0)) {
                SendMessageA(v0->f20, 0x19a, SendMessageA(v0->f20, 0x180, 0, v4->f0), v5);
            }
            fn_005275de();
            v4 = (S3 *)((int)v4 + 4);
            if ((int)v4 < (int)&g_005d2aec) {
                v5 = loc24.f4;
                goto L004dd436;
            }
            goto L004dd557;
L004dd4c0:
            loc24.f4 = (S2 *)&g_005d2aec;
            v8 = (S2 *)0xf;
L004dd4cd:
            fn_00527776();
            v9 = (S2 *)((int)v8 + 1);
            fn_00527800(&loc24, (int)&g_00586bf4, v9);
            if (!((int (*)(int, int, int))g_00541c40)((int)&g_00585abc, loc24.f0, 0)) {
                goto L004dd52e;
            }
            SendMessageA(v0->f20, 0x19a, SendMessageA(v0->f20, 0x180, 0, loc24.f4->f0), v8);
L004dd52e:
            fn_005275de();
            loc24.f4 = (S2 *)((int)loc24.f4 + 4);
            if ((int)loc24.f4 < (int)&g_005d2b28) {
                v8 = v9;
                goto L004dd4cd;
            }
L004dd557:
            v10 = g_005d2fa0;
            if (v10->f1c8 == 0) {
                v11 = v10->f474;
                if (v11 != 2) {
                    if (v11 != 3) {
                        goto L004dd585;
                    }
                }
                v12 = v0->f20;
                v13 = 0x186;
                v14 = 0;
                v15 = 0;
            } else {
L004dd585:
                fn_004e1d00(v0);
                v12 = v0->f20;
                v13 = 0x186;
                v14 = 0;
                v15 = 0;
            }
        }
        v0 = SendMessageA(v12, v13, v14, v15);
    }
    return v0;
}
