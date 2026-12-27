// 0x0050ad90 OPEN flags=/O2 size=316
// OPEN: DIFFERENT size differs: the object's function "?fn_0050ad90@S3@@QAEHH@Z" is 288 bytes, declared 316; DISTANCE order=73 size=28 slots=1 regs_local=24 regs_eval=1 bytes=239
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; S4 *f4; };
struct S2 { int unk0; S6 *f4; };
struct S3 { int unk0[269]; int f434; int unk438; int unk43c; int unk440; int f444; int f448; int fn_00507390(int); int fn_0050ad90(int); };
struct S4 { S4 *f0; int unk4; S5 *f8; };
struct S5 { int unk0[89]; int f164; };
struct S6 { S6 *f0; int unk4; S7 *f8; };
struct S7 { int unk0[89]; int f164; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541da0;

int S3::fn_0050ad90(int p1)
{
    int v0;
    int v1;
    S1 *v2;
    S4 *v4;
    S4 *v5;
    S5 *v6;
    S2 *v8;
    S6 *v10;
    S6 *v11;
    S7 *v12;
    int v13;

    v0 = p1 - 0;
    if (!v0) {
        if (!this->f448) {
            return 0;
        }
        return this->fn_00507390(0);
    }
    switch (v0) {
    case 2:
        goto L0050adb6;
    case 1:
        if (!this->f444) {
            return 0;
        }
        return this->fn_00507390(1);
    default:
        return 0;
    }
L0050adb6:
    v1 = g_00541d98;
    if (this->f434) {
        p1 = ((int (*)(void))g_00541d94)();
        if (((char (__stdcall *)(int, int))v1)(0, 0) != 0xd) {
            goto L0050ae2d;
        }
        v2 = ((S1 * (*)(void))g_00541da0)();
        v4 = v2->f4;
        while (v4 != 0) {
            v5 = v4->f0;
            v6 = v4->f8;
            v13 = ((int (*)(void))g_00541d94)();
            if (((char (__stdcall *)(int, int))v1)(0, 0) == 0xd) {
                if (p1 == v13) {
                    goto L0050ae25;
                }
                if (((char (__stdcall *)(int, int))v1)(0x18, 0) != 0) {
                    goto L0050ae25;
                }
                if (v6->f164 != 0) {
                    return v13;
                }
            }
L0050ae25:
            v4 = v5;
        }
    }
L0050ae2d:
    v8 = ((S2 * (*)(void))g_00541da0)();
    v10 = v8->f4;
    while (v10 != 0) {
        v11 = v10->f0;
        v12 = v10->f8;
        v13 = ((int (*)(void))g_00541d94)();
        if (((char (__stdcall *)(int, int))v1)(0, 0) == 0xd) {
            if (((char (__stdcall *)(int, int))v1)(0x18, 0) != 0) {
                goto L0050ae74;
            }
            if (v12->f164 != 0) {
                return v13;
            }
        }
L0050ae74:
        v10 = v11;
    }
    return 0;
}
