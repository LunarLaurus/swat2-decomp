// 0x0050e3d0 OPEN flags=/O2 size=1272
// OPEN: DIFFERENT size differs: the object's function "?fn_0050e3d0@@YGXHHH@Z" is 1248 bytes, declared 1272; DISTANCE order=170 size=24 slots=0 regs_local=0 regs_eval=3 bytes=775
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S3 { int unk0[244]; int f3d0; S2 *fn_00507340(int); };
extern int g_00541d9c;
extern S3 *g_005d2fa0;
int fn_00401020(S2 *, int, int);
int __stdcall fn_0052799e(int, int);

void __stdcall fn_0050e3d0(int p1, int p2, int p3)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;
    int v29;
    int v30;
    int v31;
    int v32;
    int v33;
    int v34;
    int v35;
    int v36;
    int v37;

    v0 = g_005d2fa0->fn_00507340(p1);
    v0->f3c = p3;
    if ((unsigned int)(p2 - 1) > 6) {
        goto L0050e889;
    }
    switch (p2) {
    case 1:
        goto L0050e497;
    case 2:
        goto L0050e559;
    case 3:
        goto L0050e402;
    case 4:
        goto L0050e62f;
    case 5:
        goto L0050e70c;
    case 6:
        goto L0050e7e2;
    case 7:
        goto L0050e831;
    }
L0050e402:
    v0->f44 = 3;
    v19 = fn_00401020(v0, 0, 0);
    if (v19 != 0) {
        goto L0050e423;
    }
    v0->fn_005219a0(v19, v19);
L0050e423:
    v20 = fn_00401020(v0, 4, 0);
    if (v20 != 0) {
        goto L0050e43e;
    }
    v0->fn_005219a0(4, v20);
L0050e43e:
    v21 = fn_00401020(v0, 0xd, 0);
    if (v21 == 0) {
        v0->fn_005219a0(0xd, v21);
        v22 = g_00541d9c;
        ((int (__stdcall *)(int, int))v22)(8, 1);
        ((int (__stdcall *)(int, int))v22)(0x39, 1);
    }
    v23 = fn_00401020(v0, 0x12, 0);
    if (v23 != 0) {
        goto L0050e703;
    }
    v0->fn_005219a0(0x12, v23);
    v37 = 0x11;
    v30 = 0;
    goto L0050e882;
L0050e497:
    v0->f44 = 1;
    v31 = fn_00401020(v0, 0, 0);
    if (v31 != 0) {
        goto L0050e4b8;
    }
    v0->fn_005219a0(v31, v31);
L0050e4b8:
    v32 = fn_00401020(v0, 4, 0);
    if (v32 == 0) {
        v0->fn_005219a0(4, v32);
    }
    v33 = fn_00401020(v0, 0xd, 0);
    if (v33 != 0) {
        goto L0050e504;
    }
    v0->fn_005219a0(0xd, v33);
    v34 = g_00541d9c;
    ((int (__stdcall *)(int, int))v34)(8, 1);
    ((int (__stdcall *)(int, int))v34)(0x39, 1);
L0050e504:
    v35 = fn_00401020(v0, 0x12, 0);
    if (v35 != 0) {
        goto L0050e51f;
    }
    v0->fn_005219a0(0x12, v35);
L0050e51f:
    v36 = fn_00401020(v0, 0x15, 0);
    if (v36 != 0) {
        goto L0050e53a;
    }
    v0->fn_005219a0(0x15, v36);
L0050e53a:
    v0->fn_005219a0(0x11, 0);
    v0->fn_005219a0(0x11, 0);
    v37 = 0x11;
    v30 = 0;
    goto L0050e882;
L0050e559:
    v0->f44 = 2;
    v24 = fn_00401020(v0, 0, 0);
    if (v24 != 0) {
        goto L0050e57a;
    }
    v0->fn_005219a0(v24, v24);
L0050e57a:
    v25 = fn_00401020(v0, 2, 0);
    if (v25 != 0) {
        goto L0050e595;
    }
    v0->fn_005219a0(2, v25);
L0050e595:
    v26 = fn_00401020(v0, 0x14, 0);
    if (v26 != 0) {
        goto L0050e5b0;
    }
    v0->fn_005219a0(0x14, v26);
L0050e5b0:
    v27 = fn_00401020(v0, 0xd, 0);
    if (v27 != 0) {
        goto L0050e5e1;
    }
    v0->fn_005219a0(0xd, v27);
    v28 = g_00541d9c;
    ((int (__stdcall *)(int, int))v28)(8, 1);
    ((int (__stdcall *)(int, int))v28)(0x39, 1);
L0050e5e1:
    v29 = fn_00401020(v0, 0x13, 0);
    if (v29 == 0) {
        v0->fn_005219a0(0x13, v29);
    }
    v0->fn_005219a0(8, 0);
    v0->fn_005219a0(0x11, 0);
    v30 = fn_00401020(v0, 0x10, 0);
    if (v30 != 0) {
        goto L0050e889;
    }
    v37 = 0x10;
    goto L0050e882;
L0050e62f:
    v0->f44 = 4;
    v12 = fn_00401020(v0, 0, 0);
    if (v12 != 0) {
        goto L0050e650;
    }
    v0->fn_005219a0(v12, v12);
L0050e650:
    v13 = fn_00401020(v0, 4, 0);
    if (v13 != 0) {
        goto L0050e66b;
    }
    v0->fn_005219a0(4, v13);
L0050e66b:
    v14 = fn_00401020(v0, 0xd, 0);
    if (v14 != 0) {
        goto L0050e69c;
    }
    v0->fn_005219a0(0xd, v14);
    v15 = g_00541d9c;
    ((int (__stdcall *)(int, int))v15)(8, 1);
    ((int (__stdcall *)(int, int))v15)(0x39, 1);
L0050e69c:
    v16 = fn_00401020(v0, 0x15, 0);
    if (v16 != 0) {
        goto L0050e6b7;
    }
    v0->fn_005219a0(0x15, v16);
L0050e6b7:
    v17 = fn_00401020(v0, 0x1f, 0);
    if (v17 != 0) {
        goto L0050e6d2;
    }
    v0->fn_005219a0(0x1f, v17);
L0050e6d2:
    v18 = fn_00401020(v0, 0x12, 0);
    if (v18 != 0) {
        goto L0050e6ed;
    }
    v0->fn_005219a0(0x12, v18);
L0050e6ed:
    v0->fn_005219a0(8, 0);
    v0->fn_005219a0(0x11, 0);
L0050e703:
    v37 = 0x11;
    v30 = 0;
    goto L0050e882;
L0050e70c:
    v0->f44 = 5;
    v5 = fn_00401020(v0, 0, 0);
    if (v5 != 0) {
        goto L0050e72d;
    }
    v0->fn_005219a0(v5, v5);
L0050e72d:
    v6 = fn_00401020(v0, 4, 0);
    if (v6 != 0) {
        goto L0050e748;
    }
    v0->fn_005219a0(4, v6);
L0050e748:
    v7 = fn_00401020(v0, 0xd, 0);
    if (v7 != 0) {
        goto L0050e779;
    }
    v0->fn_005219a0(0xd, v7);
    v8 = g_00541d9c;
    ((int (__stdcall *)(int, int))v8)(8, 1);
    ((int (__stdcall *)(int, int))v8)(0x39, 1);
L0050e779:
    v9 = fn_00401020(v0, 0x13, 0);
    if (v9 != 0) {
        goto L0050e794;
    }
    v0->fn_005219a0(0x13, v9);
L0050e794:
    v0->fn_005219a0(8, 0);
    v10 = fn_00401020(v0, 0x13, 0);
    if (v10 != 0) {
        goto L0050e7ba;
    }
    v0->fn_005219a0(0x13, v10);
L0050e7ba:
    v0->fn_005219a0(0x11, 0);
    v30 = fn_00401020(v0, 0x10, 0);
    if (v30 != 0) {
        goto L0050e889;
    }
    v37 = 0x10;
    goto L0050e882;
L0050e7e2:
    v0->f44 = 6;
    v3 = fn_00401020(v0, 0, 0);
    if (v3 == 0) {
        v0->fn_005219a0(v3, v3);
    }
    v4 = fn_00401020(v0, 7, 0);
    if (v4 != 0) {
        goto L0050e81e;
    }
    v0->fn_005219a0(7, v4);
L0050e81e:
    if (fn_00401020(v0, 0x25, 0) != 0) {
        goto L0050e889;
    }
    goto L0050e87e;
L0050e831:
    v0->f44 = 7;
    v1 = fn_00401020(v0, 0, 0);
    if (v1 != 0) {
        goto L0050e852;
    }
    v0->fn_005219a0(v1, v1);
L0050e852:
    v2 = fn_00401020(v0, 4, 0);
    if (v2 != 0) {
        goto L0050e86d;
    }
    v0->fn_005219a0(4, v2);
L0050e86d:
    if (fn_00401020(v0, 0x25, 0) != 0) {
        goto L0050e889;
    }
L0050e87e:
    v37 = 0x25;
    v30 = 0;
L0050e882:
    v0->fn_005219a0(v37, v30);
L0050e889:
    fn_0052799e(((S1 *)((int *)g_005d2fa0->f3d0)[p3])->f8, p1);
}
