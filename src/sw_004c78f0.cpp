// 0x004c78f0 OPEN flags=/O2 size=356
// OPEN: DIFFERENT size differs: the object's function "?fn_004c78f0@S1@@QAEXPAUS2@@HPAUS3@@@Z" is 368 bytes, declared 356 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=91 size=12 slots=0 regs_local=6 regs_eval=7 bytes=245
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { void fn_004c78f0(S2 *, int, S3 *); S4 *fn_0050c920(int, int); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0; int f4; int f8; int unkc[105]; S7 *f1b0; S5 *f1b4; S5 *f1b8; S8 *f1bc; int fn_004e55b0(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S5 { int unk0; int unk4; int f8; };
struct S6 { int fn_00507340(short); };
struct S7 { int unk0; int unk4; int f8; };
struct S8 { int unk0; int unk4; int f8; };
extern S6 *g_005d2fa0;
int fn_00503640(int, int, int, int, int);
int __stdcall fn_00527614(int, int);

void S1::fn_004c78f0(S2 *p1, int p2, S3 *p3)
{
    S1 *v0;
    int v2;
    int v3;
    int v4;
    int v5;
    S3 *v6;
    S3 *v7;
    S4 *v8;
    int v9;
    int v11;
    int v12;
    int v14;
    int v15;
    int v16;
    int v18;
    int v19;
    int v20;
    S5 *v21;
    int v22;

    v0 = this;
    v2 = p1->f8;
    v3 = 0;
    if (v2 <= 0) {
        goto L004c7a22;
    }
    v4 = 0;
L004c7918:
    v5 = p1->f4;
    v6 = (S3 *)((int *)v5)[v4];
    v7 = p3;
    p3 = v6;
    v8 = v0->fn_0050c920(1, 0);
    if (!v8) {
        goto L004c7a09;
    }
    v9 = v6->f8;
    if (v9 <= 0) {
        goto L004c7a09;
    }
    v11 = p2 - 2;
    v12 = 0;
    goto L004c795f;
L004c795b:
    v6 = p3;
L004c795f:
    v14 = g_005d2fa0->fn_00507340(((short *)v6->f4)[v12]);
    v15 = v8->f1c;
    v16 = v8->f20;
    if ((unsigned int)v12 > 4) {
        v18 = v16;
        v19 = v15;
        goto L004c79a1;
    }
    switch (v12) {
    case 0:
        v18 = v16;
        v19 = v15;
        goto L004c79a1;
    case 1:
        goto L004c7986;
    case 2:
        goto L004c798e;
    case 3:
        goto L004c7993;
    case 4:
        goto L004c799b;
    }
L004c7986:
    v18 = v16 - 0x14;
    v19 = v15 - 0x14;
    goto L004c79a1;
L004c798e:
    v18 = v16 - 0x14;
    goto L004c799e;
L004c7993:
    v18 = v16 + 0x14;
    v19 = v15 - 0x14;
    goto L004c79a1;
L004c799b:
    v18 = v16 + 0x14;
L004c799e:
    v19 = v15 + 0x14;
L004c79a1:
    v20 = fn_00503640(v14, v19, v18, 0, 1);
    v7->fn_004e55b0(v20);
    if ((unsigned int)v11 > 5) {
        goto L004c79fc;
    }
    switch (v11) {
    case 0:
        goto L004c79ec;
    case 1:
        goto L004c79ca;
    case 2:
    case 3:
    case 5:
        goto L004c79d7;
    case 4:
        goto L004c79df;
    }
L004c79ca:
    v22 = v7->f1b0->f8;
    goto L004c79f7;
L004c79d7:
    v21 = v7->f1b4;
    goto L004c79f2;
L004c79df:
    v22 = v7->f1bc->f8;
    goto L004c79f7;
L004c79ec:
    v21 = v7->f1b8;
L004c79f2:
    v22 = v21->f8;
L004c79f7:
    fn_00527614(v22, v20);
L004c79fc:
    v12 = v12 + 1;
    if (v12 < v9) {
        goto L004c795b;
    }
L004c7a09:
    v4 = v3 + 1;
    v3 = v4;
    if (v4 < v2) {
        goto L004c7918;
    }
L004c7a22:
    ;
}
