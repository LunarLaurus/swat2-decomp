// 0x004c47f0 OPEN flags=/O2 size=416
// OPEN: DIFFERENT byte 7 (address 0x004c47f7) differs; DISTANCE order=145 size=0 slots=3 regs_local=20 regs_eval=14 bytes=280
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { void fn_004c47f0(S2 *, int, S3 *); S4 *fn_0050c920(int, int); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0; int f4; int f8; int unkc[105]; S6 *f1b0; S7 *f1b4; S8 *f1b8; S9 *f1bc; int fn_004e55b0(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S5 { int fn_00507340(short); };
struct S6 { int unk0; int unk4; int f8; };
struct S7 { int unk0; int unk4; int f8; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int unk0; int unk4; int f8; };
extern int g_00541d98;
extern int g_00541d9c;
extern S5 *g_005d2fa0;
int fn_00503640(int, int, int, int, int);
int __stdcall fn_00527614(int, int);

void S1::fn_004c47f0(S2 *p1, int p2, S3 *p3)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S3 *v6;
    S3 *v7;
    S4 *v8;
    S4 *v9;
    int v10;
    int v11;
    int v12;
    int v13;
    S4 *v14;
    S3 *v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;

L004c47f0:
    v0 = this;
    v1 = p1->f8;
    v2 = v1;
    v3 = 0;
    if (v1 <= 0) {
        goto L004c495c;
    }
L004c4810:
    v4 = 0;
L004c4818:
    v5 = p1->f4;
    v6 = (S3 *)((int *)v5)[v4];
    v7 = p3;
    p3 = v6;
    v8 = v0->fn_0050c920(1, 0);
    v9 = v8;
    if (!v8) {
        goto L004c4943;
    }
L004c4841:
    v10 = v6->f8;
    v11 = v10;
    if (v10 <= 0) {
        goto L004c4943;
    }
L004c4852:
    v12 = p2 - 2;
    v13 = 0;
    v14 = v8;
    v15 = v6;
    goto L004c4867;
L004c485f:
    v13 = v23;
    v14 = v9;
    v15 = p3;
L004c4867:
    v16 = g_005d2fa0->fn_00507340(((short *)v15->f4)[v13]);
    v17 = v14->f1c;
    v18 = v14->f20;
    if ((unsigned int)v13 > 4) {
        v20 = v18;
        v21 = v17;
        goto L004c48ab;
    }
L004c4889:
    switch (v13) {
    case 0:
        v20 = v18;
        v21 = v17;
        goto L004c48ab;
    case 1:
        goto L004c4890;
    case 2:
        goto L004c4898;
    case 3:
        goto L004c489d;
    case 4:
        goto L004c48a5;
    }
L004c4890:
    v20 = v18 - 0x14;
    v21 = v17 - 0x14;
    goto L004c48ab;
L004c4898:
    v19 = v18 - 0x14;
    goto L004c48a8;
L004c489d:
    v20 = v18 + 0x14;
    v21 = v17 - 0x14;
    goto L004c48ab;
L004c48a5:
    v19 = v18 + 0x14;
L004c48a8:
    v20 = v19;
    v21 = v17 + 0x14;
L004c48ab:
    v22 = fn_00503640(v16, v21, v20, 4, 1);
    v7->fn_004e55b0(v22);
    if ((unsigned int)v12 > 5) {
        goto L004c4936;
    }
L004c48cd:
    switch (v12) {
    case 0:
        goto L004c490a;
    case 1:
        goto L004c48d4;
    case 2:
    case 3:
    case 5:
        goto L004c48e6;
    case 4:
        goto L004c48f8;
    }
L004c48d4:
    fn_00527614(v7->f1b0->f8, v22);
    goto L004c4936;
L004c48e6:
    fn_00527614(v7->f1b4->f8, v22);
    goto L004c4936;
L004c48f8:
    fn_00527614(v7->f1bc->f8, v22);
    goto L004c4936;
L004c490a:
    fn_00527614(v7->f1b8->f8, v22);
    if ((unsigned char)((char (__stdcall *)(int, int))g_00541d98)(0xb, 0) <= 80) {
        goto L004c4936;
    }
L004c492a:
    ((int (__stdcall *)(int, int))g_00541d9c)(0xb, 0x50);
L004c4936:
    v23 = v13 + 1;
    if (v23 < v11) {
        goto L004c485f;
    }
L004c4943:
    v24 = v3 + 1;
    v3 = v24;
    if (v24 < v2) {
        v4 = v24;
        goto L004c4818;
    }
L004c4958:
L004c495c:
    return;
}
