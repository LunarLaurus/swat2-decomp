// 0x0044c7f0 OPEN flags=/O2 size=411
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c7f0@S4@@QAEPAU1@HHH@Z" is 384 bytes, declared 411; DISTANCE order=59 size=27 slots=0 regs_local=20 regs_eval=15 bytes=296
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S6 *f4; };
struct S2 { int unk0[16]; int f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; };
struct S3 { int unk0[16]; int f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; };
struct S4 { S4 *fn_0044c7f0(int, int, int); int fn_0044cf60(int, int, int, int); };
struct S5 { int unk0[132]; int f210; int fn_005086e0(void); };
struct S6 { S6 *f0; int unk4; int f8; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00583fb0;
extern S5 *g_005d2fa0;
int __stdcall fn_0052760e(int);

S4 *S4::fn_0044c7f0(int p1, int p2, int p3)
{
    S4 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S5 *v6;
    S1 *v7;
    S6 *v8;
    S6 *v10;
    int v11;
    S2 *v12;
    int v13;
    S6 *v14;
    S6 *v16;
    int v17;
    S3 *v18;

    v0 = this;
    if (p1 == 0) {
        return this;
    }
    v1 = g_005d2fa0->fn_005086e0();
    v2 = p1;
    p1 = v1;
    if (v1 != 0) {
        goto L0044c82e;
    }
    return this;
L0044c82e:
    v3 = this->fn_0044cf60(v1, v2, p2, p3);
    v4 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
    v5 = v4 & 0xff;
    v6 = g_005d2fa0;
    v7 = (S1 *)((int)v6 + 0x204);
    if (v6->f210 <= 1) {
        goto L0044c97d;
    }
    if (fn_0052760e((int)&g_00583fb0)) {
        if (v5 != 0x11) {
            if (v5 == 0x10) {
                goto L0044c921;
            }
            v8 = v7->f4;
            if (!v8) {
                goto L0044c97d;
            }
            for (;;) {
                v10 = v8->f0;
                v11 = v8->f8;
                if (p1 != v11) {
                    v12 = ((S2 * (*)(void))g_00541d94)();
                    if (!v12->f5c) {
                        goto L0044c90f;
                    }
                    if (!fn_0052760e((int)&g_00583fb0)) {
                        goto L0044c90f;
                    }
                    v13 = g_00541d98;
                    if (((char (__stdcall *)(int, int))v13)(0, 0) == 0x11) {
                        goto L0044c90f;
                    }
                    if (((char (__stdcall *)(int, int))v13)(0, 0) == 0x10) {
                        goto L0044c90f;
                    }
                    if (v12->f40 != 1) {
                        goto L0044c90f;
                    }
                    v0->fn_0044cf60(v11, v12->f5c, p2, p3);
                }
L0044c90f:
                if (v10 == 0) {
                    break;
                }
                v8 = v10;
            }
            return this;
        }
    }
L0044c921:
    v14 = v7->f4;
    if (!v14) {
        goto L0044c97d;
    }
L0044c928:
    v16 = v14->f0;
    v17 = v14->f8;
    if (p1 == v17) {
        goto L0044c979;
    }
    v18 = ((S3 * (*)(void))g_00541d94)();
    if (v18->f5c) {
        if (v18->f40 == 1) {
            if ((((int (__stdcall *)(int, int))g_00541d98)(0, 0) & 0xff) != v5) {
                goto L0044c979;
            }
            v0->fn_0044cf60(v17, v18->f5c, p2, p3);
        }
    }
L0044c979:
    if (v16 != 0) {
        v14 = v16;
        goto L0044c928;
    }
L0044c97d:
    ;
    return this;
}
