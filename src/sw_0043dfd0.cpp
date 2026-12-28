// 0x0043dfd0 OPEN flags=/O2 /GX size=520
// OPEN: DIFFERENT size differs: the object's function "?fn_0043dfd0@S6@@QAEXXZ" is 576 bytes, declared 520 (if the 56 extra bytes are the file's own static init and exit code, declare behind=56 on the header line); DISTANCE order=201 size=56 slots=3 regs_local=15 regs_eval=20 bytes=424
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
struct S1 { int f0; int f4; };
struct S2 { S7 *f0; int unk4; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; };
struct S6 { int unk0; int unk4; int f8; int unkc; int f10; int f14; int unk18; S10 *f1c; int f20; void fn_0043dfd0(void); };
struct S7 { int fn_00425590(int, int, int, int, int, int, int); int fn_0043e1e0(S6 *); int fn_0043f260(S6 *, int, int); };
struct S8 { int f0; int f4; };
struct S9 { int f0; int f4; int f8; int unkc; int f10; };
struct S10 { int f0; int f4; };
extern int g_00541d18;
extern int g_00575748;
extern int g_00575764;
extern int g_00575768;
extern int g_00575778;
extern int g_00575788;
char fn_0043e250(int, S8 *, S9 *);
int fn_004ce370(int, int, int, int);
S7 *fn_005272b0(int);

void S6::fn_0043dfd0(void)
{
    int v0;
    S1 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S3 *v6;
    S4 *v9;
    int v10;
    S5 *v12;
    int v13;
    S7 *v14;
    S7 *v16;
    int v17;
    S7 *v18;
    int v19;
    S2 loc36;
    S8 loc28;
    S9 loc20;

    v0 = 0;
    v1 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc36);
    v2 = v1->f0;
    loc28.f0 = v2;
    v3 = v1->f4;
    loc28.f4 = v3;
    v4 = fn_004ce370(v2, v3, this->f1c->f0, this->f1c->f4);
    if (((this->f20 - 4) & 7) != v4) {
        if (((this->f20 - 4) & 7) != ((v4 + 1) & 7)) {
            if (((this->f20 - 4) & 7) != ((v4 - 1) & 7)) {
                goto L0043e06c;
            }
            v13 = 0;
            v12 = (S5 *)&g_00575768;
            for (;;) {
                if (fn_0043e250((v4 + v12->f0) & 7, &loc28, &loc20) != 0) {
                    goto L0043e103;
                }
                if ((int)(S5 *)((int)v12 + 4) >= (int)&g_00575778) {
                    break;
                }
                v13 += 1;
                v12 = (S5 *)((int)v12 + 4);
            }
            v13 = v13 + 1;
L0043e103:
            if (v13 == 4) {
                goto L0043e06c;
            }
L0043e10c:
            v14 = fn_005272b0(0x18);
            loc20.f10 = 0;
            if (!v14) {
                goto L0043e1c0;
            }
            v16 = fn_005272b0(0x14);
            loc36.f0 = v16;
            v0 = 1;
            // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
            *(char *)((char *)&loc20 + 16) = 1;
            if (!v16) {
                v17 = 0;
                goto L0043e153;
            }
            v17 = v16->fn_0043e1e0(this);
L0043e153:
            v18 = fn_005272b0(0x54);
            loc36.f0 = v18;
            v0 = 3;
            if (!v18) {
                v19 = 0;
L0043e198:
                this->f10 = v14->fn_0043f260(this, v19, v17);
                return;
            }
            v19 = v18->fn_00425590(this->f8, loc20.f0, loc20.f4, 0, 1, 1, 1);
            goto L0043e198;
        }
        v10 = 0;
        v9 = (S4 *)&g_00575778;
L0043e095:
        if (fn_0043e250((v4 + v9->f0) & 7, &loc28, &loc20) != 0) {
            goto L0043e0c1;
        }
        if ((int)(S4 *)((int)v9 + 4) < (int)&g_00575788) {
            v10 += 1;
            v9 = (S4 *)((int)v9 + 4);
            goto L0043e095;
        }
        v10 = v10 + 1;
L0043e0c1:
        if (v10 != 4) {
            goto L0043e10c;
        }
        goto L0043e06c;
    }
    v5 = 0;
    v6 = (S3 *)&g_00575748;
L0043e037:
    if (fn_0043e250((v4 + v6->f0) & 7, &loc28, &loc20) != 0) {
        goto L0043e063;
    }
    if ((int)(S3 *)((int)v6 + 4) < (int)&g_00575764) {
        v5 += 1;
        v6 = (S3 *)((int)v6 + 4);
        goto L0043e037;
    }
    v5 = v5 + 1;
L0043e063:
    if (v5 != 7) {
        goto L0043e10c;
    }
L0043e06c:
    this->f14 = 1;
    return;
L0043e1c0:
    this->f10 = 0;
}
