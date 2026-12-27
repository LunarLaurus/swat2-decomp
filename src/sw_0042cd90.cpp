// 0x0042cd90 OPEN flags=/O2 size=543
// OPEN: DIFFERENT size differs: the object's function "?fn_0042cd90@S4@@QAEHXZ" is 384 bytes, declared 543; DISTANCE order=139 size=159 slots=0 regs_local=15 regs_eval=6 bytes=296
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int fc; };
struct S3 { int f0; int f4; };
struct S4 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int fn_0042cd90(void); };
struct S5 { int fn_0042cfd0(S4 *, int, int, int, int, int); int fn_0042d270(S4 *, int, int); int fn_0042d3d0(S4 *, int, int); };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
S5 *fn_005272b0(int);

int S4::fn_0042cd90(void)
{
    int v0;
    S5 *v1;
    S5 *v5;
    S5 *v7;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    S5 *v15;
    S1 *v16;
    int v17;
    int v18;
    int v19;
    int v23;
    int v24;
    S3 *v25;
    int v26;
    S2 loc16;

    v0 = 0;
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))g_00541d9c)(0x27, 1);
    if (((char (__stdcall *)(int, int))g_00541d98)(0x1a, 0) != 0) {
        v7 = fn_005272b0(0x28);
        if (!v7) {
            goto L0042cf97;
        }
        v5 = fn_005272b0(0x1c);
        v0 = 8;
        if (!v5) {
            v24 = 0;
L0042cf6b:
            v12 = 4;
            v25 = ((S3 * (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc16, 0x40, 1, v24);
            v26 = v7->fn_0042cfd0(this, v25->f0, v25->f4, v17, v18, v19);
            goto L0042cf99;
        }
        v15 = fn_005272b0(0x20);
        v0 = 0x18;
        if (!v15) {
            v23 = 0;
L0042cf54:
            v12 = 5;
            v24 = v5->fn_0042d270(this, 1, v23);
            goto L0042cf6b;
        }
        v23 = v15->fn_0042d3d0(this, ((int (__stdcall *)(int))g_00541d94)(0), v10);
        goto L0042cf54;
    }
    v1 = fn_005272b0(0x28);
    loc16.fc = 0;
    if (v1) {
        v15 = fn_005272b0(0x1c);
        v0 = 1;
        if (!v15) {
            v13 = 0;
            v12 = 0;
            v15 = v1;
L0042ceae:
            v16 = ((S1 * (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc16, 0x40, 1, v13);
            v26 = v15->fn_0042cfd0(this, v16->f0, v16->f4, v17, v18, v19);
            goto L0042cf99;
        }
        v5 = fn_005272b0(0x20);
        v0 = 3;
        if (!v5) {
            v11 = 0;
L0042ce91:
            v12 = 1;
            v13 = v15->fn_0042d270(this, 1, v11);
            v12 = 0;
            goto L0042ceae;
        }
        v7 = fn_005272b0(0x1c);
        v0 = 7;
        loc16.fc = 3;
        if (!v7) {
            v9 = 0;
L0042ce72:
            v11 = v5->fn_0042d3d0(this, ((int (__stdcall *)(int))g_00541d94)(v9), v10);
            goto L0042ce91;
        }
        v9 = v7->fn_0042d270(this, 0, 0);
        goto L0042ce72;
    }
L0042cf97:
    v26 = 0;
L0042cf99:
    this->f10 = v26;
    return v26;
}
