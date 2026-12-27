// 0x00430000 OPEN flags=/O2 size=616
// OPEN: DIFFERENT size differs: the object's function "?fn_00430000@@YAHHPAUS1@@PAUS5@@HPAUS6@@PAUS7@@PAUS8@@PAUS9@@PAUS10@@@Z" is 560 bytes, declared 616; DISTANCE order=187 size=56 slots=0 regs_local=17 regs_eval=7 bytes=493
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
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; int unk8[11]; };
struct S3 { int unk0[11]; S12 *f2c; };
struct S4 { int f0; int f4; };
struct S5 { int f0; };
struct S6 { int f0; int f4; };
struct S7 { int f0; };
struct S8 { int f0; };
struct S9 { int f0; };
struct S10 { int f0; };
struct S11 { int unk0[31]; int f7c; };
struct S12 { int unk0[41]; int fa4; };
extern int g_00541cdc;
extern int g_00541ce4;
extern int g_00541ce8;
extern int g_00541d0c;
extern int g_00541d94;
extern int g_00541d98;
int fn_00405360(int);
char fn_00405d40(S11 *);
int fn_0041d440(S6 *);
S11 *fn_0042f280(int, S6 *);
extern "C" __declspec(dllimport) int rand(void);

int fn_00430000(int p1, S1 *p2, S5 *p3, int p4, S6 *p5, S7 *p6, S8 *p7, S9 *p8, S10 *p9)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    S11 *v11;
    unsigned char v12;
    int v13;
    int v14;
    int v16;
    S4 loc60;
    S2 loc52;

    ((int (*)(int, S1 *, int, int, S2 *))g_00541ce8)(p1, p2, 0x10, 0x10, &loc52);
    v0 = g_00541cdc;
    ((int (*)(void))v0)();
    v1 = 0;
    v2 = 0;
    v3 = ((S3 * (*)(void))v0)()->f2c->fa4;
    v4 = 0;
    p1 = fn_00405360(p4);
    v16 = 1;
    v6 = 0;
    v7 = 0;
L0043006c:
    if (v16 == 0) {
        if (!v6) {
            if (v7 > 3) {
                if ((v7 - v1) < 4) {
                    p6->f0 = 1;
                }
                if (v7 <= 3) {
                    goto L00430232;
                }
                if ((v7 - v2) < 4) {
                    p7->f0 = 1;
                }
                if (v7 <= 3) {
                    goto L00430232;
                }
                if ((v7 - v4) < 4) {
                    p9->f0 = 1;
                }
            }
L00430232:
            p5->f0 = p2->f0;
            p5->f4 = p2->f4;
            return 1;
        }
    }
    v8 = loc52.f4;
    p5->f0 = loc52.f0;
    p5->f4 = v8;
    loc60.f4 = v8 >> 4;
    loc60.f0 = p5->f0 >> 4;
    v9 = ((int (__stdcall *)(S4 *))g_00541d0c)(&loc60);
    fn_0041d440(p5);
    v10 = v9 & 0xffff;
    if ((unsigned int)(v10 - 1) > 3) {
        if (v7 <= 2) {
            v14 = 0;
            goto L0043018f;
        }
        v11 = fn_0042f280(p4, p5);
        if (!v11) {
            v14 = 0;
            goto L0043018f;
        }
        if (!fn_00405d40(v11)) {
            v14 = 0;
            goto L0043018f;
        }
        ((int (__stdcall *)(int, int))g_00541d94)(0, 0);
        if (((char (*)(void))g_00541d98)() != 8) {
            goto L00430177;
        }
        if (v11->f7c > 0x32) {
            goto L00430177;
        }
        v12 = 0;
        goto L00430179;
    }
    switch (v10) {
    case 1:
        return 0;
    case 2:
        break;
    case 3:
        v2 = v7;
        if (v7 < 4) {
            v14 = 0;
            goto L0043018f;
        }
        v13 = p1 != 0 ? -0x32 : 0;
        goto L0043018c;
    case 4:
        v4 = v7;
        p8->f0 = 1;
        if (v7 < 4) {
            v14 = 0;
            goto L0043018f;
        }
        v14 = p1 != 0 ? 0x14 : 0x4b;
        goto L0043018f;
    }
    v1 = v7;
    if (v7 < 4) {
        v14 = 0;
        goto L0043018f;
    }
    v14 = p1 != 0 ? 0xf : 0x4b;
    goto L0043018f;
L00430177:
    v12 = 1;
L00430179:
    if (!v12) {
        v13 = p1 != 0 ? -0x19 : 0;
L0043018c:
        v14 = v13 + 0x32;
L0043018f:
        if (v14) {
            if ((rand() % 0x64 + p3->f0) < v14) {
                return 0;
            }
        }
        v7 += 1;
        if (!v16) {
            v6 = 0;
            goto L0043006c;
        }
        v16 = ((int (*)(S2 *))g_00541ce4)(&loc52);
        v6 = !v16;
        goto L0043006c;
    }
    v14 = 0;
    goto L0043018f;
}
