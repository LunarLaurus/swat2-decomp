// 0x0042f440 OPEN flags=/O2 size=348
// OPEN: DIFFERENT size differs: the object's function "?fn_0042f440@S3@@QAEXH@Z" is 304 bytes, declared 348; DISTANCE order=74 size=44 slots=2 regs_local=17 regs_eval=3 bytes=271
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[20]; int f50; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int unk4; int f8; int unkc[10]; int f34; void fn_0042f440(int); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00583fb0;
int __stdcall fn_0052760e(int);

void S3::fn_0042f440(int p1)
{
    S3 *v0;
    S1 *v1;
    int v3;
    S2 *v5;
    int v6;
    unsigned char v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    S3 *v17;
    int v18;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;

    v0 = this;
    v1 = ((S1 * (*)(void))g_00541d94)();
    v8 = v1->f50;
    v3 = g_00541d98;
    v5 = (S2 *)((int)v1 + 0x48);
    v6 = 0x270f;
    v7 = 0;
    if (v8 <= 0) {
        v17 = this;
        goto L0042f4f9;
    }
    v9 = 0;
    do {
        v10 = v5->f4;
        v11 = ((int *)v10)[v9];
        if (!fn_0052760e((int)&g_00583fb0)) {
            goto L0042f4ec;
        }
        v12 = ((int (__stdcall *)(int, int))v3)(0, 0);
        v13 = v12 & 0xff;
        if (v13 == 0x10) {
            goto L0042f4ec;
        }
        if (v13 == 0x11) {
            goto L0042f4ec;
        }
        if (v13 == 6) {
            goto L0042f4ec;
        }
        if (v13 == 7) {
            goto L0042f4ec;
        }
        if (v13 == 0x33) {
            goto L0042f4ec;
        }
        v14 = ((int (__stdcall *)(int, int))v3)(0xb, 0);
        v15 = v14 & 0xff;
        if (v15 < p1) {
            goto L0042f4e7;
        }
        if (v6 < v15) {
            goto L0042f4e7;
        }
        v6 = v15;
        if (v15 != v15) {
            goto L0042f4e7;
        }
        v0->f34 = v11;
L0042f4e7:
        v7 = 1;
L0042f4ec:
        v9 = v9 + 1;
    } while (v9 < v8);
    v17 = v0;
L0042f4f9:
    v18 = v17->f34;
    if (v18 != 0) {
        goto L0042f58d;
    }
    if (v7 != 0) {
        goto L0042f516;
    }
    return;
L0042f516:
    if (v18 != 0) {
        goto L0042f58d;
    }
    v27 = 0;
    for (v20 = 0; v20 < v8; v20 = v20 + 1) {
        v21 = v5->f4;
        v22 = ((int *)v21)[v20];
        if (!fn_0052760e((int)&g_00583fb0)) {
            goto L0042f584;
        }
        v23 = ((int (__stdcall *)(int, int))v3)(0, 0);
        v24 = v23 & 0xff;
        if (v24 == 0x10) {
            goto L0042f584;
        }
        if (v24 == 0x11) {
            goto L0042f584;
        }
        if (v24 == 6) {
            goto L0042f584;
        }
        if (v24 == 7) {
            goto L0042f584;
        }
        if (v24 == 0x33) {
            goto L0042f584;
        }
        v25 = ((int (__stdcall *)(int, int))v3)(0xb, 0);
        v26 = v25 & 0xff;
        if (v27 >= v26) {
            goto L0042f57b;
        }
        v27 = v26;
L0042f57b:
        if (v28 != 0) {
            goto L0042f584;
        }
        v0->f34 = v22;
L0042f584:
        ;
    }
L0042f58d:
    ;
}
