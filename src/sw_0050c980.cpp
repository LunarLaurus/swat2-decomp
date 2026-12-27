// 0x0050c980 OPEN flags=/O2 size=237
// OPEN: DIFFERENT size differs: the object's function "?fn_0050c980@S3@@QAEPAUS4@@XZ" is 240 bytes, declared 237 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=45 size=3 slots=2 regs_local=8 regs_eval=5 bytes=158
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; S5 *f4; };
struct S3 { S4 *fn_0050c980(void); };
struct S4 { int unk0[110]; int f1b8; int unk1bc; int unk1c0; int unk1c4; int f1c8; };
struct S5 { S5 *f0; int unk4; S6 *f8; };
struct S6 { int f0; int f4; int f8; };
extern int g_00541ac4;
extern int g_005caefc;
extern S4 *g_005d2fa0;
S4 *fn_005051b0(int, int, int, int, int);
int fn_005273d0(S6 *);
S4 *__stdcall fn_00527620(int, int);
S4 *fn_00527ed2(void);

S4 *S3::fn_0050c980(void)
{
    int v1;
    S1 *v2;
    S2 *v5;
    int v6;
    S5 *v7;
    S5 *v8;
    S6 *v9;
    int v10;
    int v12;
    S4 *v13;
    int v14;
    int v15;
    int v23;
    int v24;

    v13 = g_005d2fa0;
    if (!v13->f1b8) {
    } else {
        v1 = v13->f1c8;
        if (v1 != 0) {
            v2 = (S1 *)((int)this + 0x24);
        } else {
            v2 = (S1 *)((int)this + 0x38);
        }
        if (v1) {
            v5 = (S2 *)((int)v13 + 0x220);
        } else {
            v5 = (S2 *)((int)v13 + 0x23c);
        }
        v7 = v5->f4;
        if (v7) {
            v6 = 0;
            for (;;) {
                v8 = v7->f0;
                v9 = v7->f8;
                v10 = v9->f8;
                v9->f4 = v6;
                if (v9->f0 == ((int (*)(void))g_00541ac4)()) {
                    v15 = v9->f4;
                    v12 = v9->f8;
                }
                fn_005273d0(v9);
                if (v8 == 0) {
                    break;
                }
                v6 += v10;
                v7 = v8;
            }
        }
        v13 = fn_00527ed2();
        v14 = v2->f8;
        if (v14 == 0) {
            return fn_005051b0((int)&g_005caefc, v14, v14, v14, v14);
        }
        if (v15 <= 0) {
        } else {
L0050ca32:
            v14 -= 1;
            v15 -= 1;
            if (v15 != 0) {
                goto L0050ca32;
            }
            v13 = fn_00527620(0, 1);
        }
        v24 = v14 - v12;
        if (v24 <= 0) {
        } else {
            v23 = v2->f8 - 1;
L0050ca4f:
            if (v23 <= 0) {
            } else {
                v13 = fn_00527620(v23--, 1);
                v24 -= 1;
                if (v24 > 0) {
                    goto L0050ca4f;
                }
            }
        }
    }
    return v13;
}
