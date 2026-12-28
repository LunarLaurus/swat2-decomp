// 0x0045d540 OPEN flags=/O2 /GX size=427
// OPEN: DIFFERENT size differs: the object's function "?fn_0045d540@@YGXPAUS1@@H@Z" is 448 bytes, declared 427 (if the 21 extra bytes are the file's own static init and exit code, declare behind=21 on the header line); DISTANCE order=73 size=21 slots=8 regs_local=26 regs_eval=4 bytes=357
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; S1 *f8; };
struct S2 { S3 *fn_00507310(short); };
struct S3 { int unk0[17]; int f44; };
extern S2 *g_005d2fa0;

void __stdcall fn_0045d540(S1 *p1, int p2)
{
    S1 *v0;
    S1 *v1;
    int v2;
    int v3;
    int v4;
    S1 *v7;
    int v10;
    S1 *v14;
    int v17;
    int v24;
    S1 *v28;
    int v29;
    int v31;
    int v32;
    int v33;
    S1 *v35;
    int v38;
    S1 *v42;
    int v45;

    v0 = p1->f8;
    v1 = p1;
    p1 = v0;
    if ((int)v0 <= 0) {
        v7 = v0;
        v29 = 0;
    } else {
        v2 = 0;
        v3 = 0;
L0045d55c:
        if (g_005d2fa0->fn_00507310(((short *)v1->f4)[v3])->f44 != 3) {
            v4 = v2;
        } else {
            v4 = v2 + 1;
            if (p2 == 3) {
                v29 = v4;
                goto L0045d6e2;
            }
        }
        v3 += 1;
        if (v3 < (int)p1) {
            v2 = v4;
            goto L0045d55c;
        }
        v7 = p1;
        v29 = v4;
    }
    if ((int)v7 <= 0) {
        v14 = v7;
    } else {
        v29 = v29;
        v10 = 0;
L0045d597:
        if (g_005d2fa0->fn_00507310(((short *)v1->f4)[v10])->f44 != 1) {
        } else {
            v29 = v29 + 1;
            if (p2 == 1) {
                goto L0045d6e2;
            }
        }
        v10 += 1;
        if (v10 < (int)p1) {
            goto L0045d597;
        }
        v14 = p1;
    }
    if ((int)v14 <= 0) {
        v29 = v29;
    } else {
        v17 = 0;
L0045d5d2:
        if (g_005d2fa0->fn_00507310(((short *)v1->f4)[v17])->f44 != 2) {
        } else {
            v29 = v29 + 1;
            if (p2 == 2) {
                goto L0045d6e2;
            }
        }
        v17 += 1;
        if (v17 < (int)p1) {
            goto L0045d5d2;
        }
        v14 = p1;
        v29 = v29;
    }
    if ((int)v14 <= 0) {
        v28 = v14;
        v29 = v29;
    } else {
        v24 = 0;
L0045d60d:
        if (g_005d2fa0->fn_00507310(((short *)v1->f4)[v24])->f44 != 4) {
            v29 = v29;
        } else {
            v29 = v29 + 1;
            if (p2 == 4) {
                goto L0045d6e2;
            }
        }
        v24 += 1;
        if (v24 < (int)p1) {
            goto L0045d60d;
        }
        v28 = p1;
    }
    if ((int)v28 <= 0) {
        v35 = v28;
        v29 = v29;
    } else {
        v33 = v29;
        v31 = 0;
L0045d648:
        if (g_005d2fa0->fn_00507310(((short *)v1->f4)[v31])->f44 != 5) {
        } else {
            v32 = v33 + 1;
            if (p2 == 5) {
                v29 = v32;
                goto L0045d6e2;
            }
            v33 = v32;
        }
        v31 += 1;
        if (v31 < (int)p1) {
            v33 = v33;
            goto L0045d648;
        }
        v35 = p1;
        v29 = v33;
    }
    if ((int)v35 <= 0) {
        v42 = v35;
        v29 = v29;
    } else {
        v38 = 0;
        do {
            if (g_005d2fa0->fn_00507310(((short *)v1->f4)[v38])->f44 != 6) {
            } else {
                v29 = v29 + 1;
                if (p2 == 6) {
                    goto L0045d6e2;
                }
            }
            v38 += 1;
        } while (v38 < (int)p1);
        v42 = p1;
        v29 = v29;
    }
    if ((int)v42 <= 0) {
    } else {
        v45 = 0;
L0045d6b6:
        if (g_005d2fa0->fn_00507310(((short *)v1->f4)[v45])->f44 != 7) {
        } else {
            v29 = v29 + 1;
            if (p2 == 7) {
                goto L0045d6e2;
            }
        }
        v45 += 1;
        if (v45 < (int)p1) {
            goto L0045d6b6;
        }
        v29 = v29;
    }
L0045d6e2:
    ;
}
