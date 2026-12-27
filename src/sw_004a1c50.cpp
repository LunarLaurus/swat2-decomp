// 0x004a1c50 OPEN flags=/O2 size=545
// OPEN: DIFFERENT size differs: the object's function "?fn_004a1c50@S3@@QAEHXZ" is 448 bytes, declared 545; DISTANCE order=96 size=97 slots=2 regs_local=23 regs_eval=16 bytes=371
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int f8; };
struct S2 { int f0; };
struct S3 { int fn_004a1c50(void); int fn_004a1e80(int); int fn_004a22b0(int); int fn_004a2490(int); int fn_004a2590(int); int fn_004a2690(int); };
struct S4 { int unk0[114]; int f1c8; int unk1cc[228]; int f55c; };
struct S5 { S1 *f0; int f4; S2 *f8; int fc; int unk10; int unk14; };
extern int g_00541d98;
extern int g_00541d9c;
extern S4 *g_005d2fa0;
int fn_005051b0(int, int, int, S1 *, int);
int fn_005275de(void);
int fn_00527776(void);
int fn_005277dc(void);
int __stdcall fn_00527b30(int);

int S3::fn_004a1c50(void)
{
    S4 *v0;
    S3 *v1;
    S1 *v2;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    S2 *v14;
    int v15;
    int v16;
    S4 *v17;
    int v18;
    int v19;
    S5 loc24;

    v0 = g_005d2fa0;
    v1 = this;
    if (v0->f1c8) {
        v2 = (S1 *)((int)v0 + 0x2cc);
    } else {
        v2 = (S1 *)((int)v0 + 0x2ec);
    }
    v14 = (S2 *)((int)this + 0x11d4);
    loc24.f0 = v2;
    loc24.f8 = v14;
    fn_005277dc();
    v4 = loc24.f0->f8;
    loc24.f4 = v4;
    if (v4 <= 0) {
    } else {
        v5 = g_00541d98;
        v6 = 0;
        do {
            v7 = loc24.f0->f4;
            v8 = ((int *)v7)[v6];
            v9 = ((int (__stdcall *)(int, int))v5)(0x1f, 0);
            v10 = v9 & 0xff;
            if (!((char (__stdcall *)(int, int))v5)(0x16, 0)) {
                goto L004a1ce8;
            }
            ((int (__stdcall *)(int, int))v5)(0x18, 0);
L004a1ce8:
            if (!((char (__stdcall *)(int, int))v5)(0x41, 0)) {
                goto L004a1cfc;
            }
            ((int (__stdcall *)(int, int))v5)(0x18, 0);
L004a1cfc:
            if (((char (__stdcall *)(int, int))v5)(0x3b, 0)) {
                ((int (__stdcall *)(int, int))v5)(0x18, 0);
            }
            if ((unsigned char)((char (__stdcall *)(int, int))v5)(1, 0) <= 0) {
                goto L004a1dce;
            }
            if (!v10) {
            } else {
                v10 = v10 - 1;
                if (v10 > 0) {
                } else if (((char (__stdcall *)(int, int))v5)(0x1e, 0)) {
                    v1->fn_004a1e80(v8);
                    v10 = 0;
                } else {
                    if (!g_005d2fa0->f1c8) {
                        goto L004a1d71;
                    }
                    if (!((char (__stdcall *)(int, int))v5)(0x54, 0)) {
                        goto L004a1d71;
                    }
                    v1->fn_004a22b0(v8);
                    v10 = 0;
                    goto L004a1db7;
L004a1d71:
                    if (!((char (__stdcall *)(int, int))v5)(0x41, 0)) {
                        goto L004a1d89;
                    }
                    v1->fn_004a2590(v8);
                    v10 = 0;
                    goto L004a1db7;
L004a1d89:
                    if (!((char (__stdcall *)(int, int))v5)(0x3b, 0)) {
                        goto L004a1da1;
                    }
                    v1->fn_004a2690(v8);
                    v10 = 0;
                    goto L004a1db7;
L004a1da1:
                    if (!((char (__stdcall *)(int, int))v5)(0x16, 0)) {
                        v10 = 0;
                    } else {
                        v1->fn_004a2490(v8);
                        v10 = 0;
                    }
                }
            }
L004a1db7:
            ((int (__stdcall *)(int, int))g_00541d9c)(1, 0x64);
            ((int (__stdcall *)(int, int))g_00541d9c)(0x1f, v10);
L004a1dce:
            v6 += 1;
        } while (v6 < loc24.f4);
        v14 = loc24.f8;
    }
    v15 = v14->f0;
    v16 = *(int *)((char *)v15 - 8);
    if (!v16) {
    } else {
        fn_00527776();
        v17 = g_005d2fa0;
        v18 = v17->f55c;
        if (!v17->f1c8) {
            goto L004a1e1d;
        }
        v19 = v18 != 1 ? 0xf028 : 0xf024;
        goto L004a1e2a;
L004a1e1d:
        v19 = v18 != 1 ? 0xf029 : 0xf025;
L004a1e2a:
        fn_00527b30(v19);
        fn_005051b0(v14->f0, 0x10000000, 0, loc24.f0, 0);
        v16 = fn_005275de();
    }
    return v16;
}
