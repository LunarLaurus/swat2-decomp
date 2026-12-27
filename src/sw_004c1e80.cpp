// 0x004c1e80 OPEN flags=/O2 size=392
// OPEN: DIFFERENT size differs: the object's function "?fn_004c1e80@S1@@QAEXPAUS2@@HPAUS3@@@Z" is 400 bytes, declared 392 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=106 size=8 slots=0 regs_local=4 regs_eval=6 bytes=251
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
typedef struct S10 S10;
struct S1 { void fn_004c1e80(S2 *, int, S3 *); S4 *fn_0050c920(int, int); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0; int f4; int f8; int unkc[105]; S7 *f1b0; S8 *f1b4; S9 *f1b8; S10 *f1bc; int fn_004e55b0(S5 *); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S5 { int unk0[87]; unsigned char f15c; };
struct S6 { int fn_00507340(short); };
struct S7 { int unk0; int unk4; int f8; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int unk0; int unk4; int f8; };
struct S10 { int unk0; int unk4; int f8; };
extern S6 *g_005d2fa0;
S5 *fn_00503640(int, int, int, int, int);
int __stdcall fn_00527614(int, S5 *);

void S1::fn_004c1e80(S2 *p1, int p2, S3 *p3)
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
    int v14;
    int v15;
    int v16;
    int v17;
    int v19;
    S5 *v20;
    int v21;
    int v22;

    v0 = this;
    v2 = p1->f8;
    v3 = 0;
    if (v2 <= 0) {
        goto L004c1fd6;
    }
    v4 = 0;
L004c1ea8:
    v5 = p1->f4;
    v6 = (S3 *)((int *)v5)[v4];
    v7 = p3;
    p3 = v6;
    v8 = v0->fn_0050c920(1, 0);
    if (!v8) {
        goto L004c1fbd;
    }
    v9 = v6->f8;
    if (v9 <= 0) {
        goto L004c1fbd;
    }
    v11 = p2 - 2;
    v22 = 0;
    goto L004c1eef;
L004c1eeb:
    v6 = p3;
L004c1eef:
    v14 = g_005d2fa0->fn_00507340(((short *)v6->f4)[v22]);
    v15 = v8->f1c;
    v16 = v8->f20;
    if ((unsigned int)v22 > 4) {
        v17 = v16;
        v19 = v15;
        goto L004c1f31;
    }
    switch (v22) {
    case 0:
        v17 = v16;
        v19 = v15;
        goto L004c1f31;
    case 1:
        goto L004c1f16;
    case 2:
        goto L004c1f1e;
    case 3:
        goto L004c1f23;
    case 4:
        goto L004c1f2b;
    }
L004c1f16:
    v17 = v16 - 0x14;
    v19 = v15 - 0x14;
    goto L004c1f31;
L004c1f1e:
    v17 = v16 - 0x14;
    goto L004c1f2e;
L004c1f23:
    v17 = v16 + 0x14;
    v19 = v15 - 0x14;
    goto L004c1f31;
L004c1f2b:
    v17 = v16 + 0x14;
L004c1f2e:
    v19 = v15 + 0x14;
L004c1f31:
    v20 = fn_00503640(v14, v19, v17, 0, 1);
    v7->fn_004e55b0(v20);
    if ((unsigned int)v11 > 5) {
        goto L004c1fb0;
    }
    switch (v11) {
    case 0:
        goto L004c1f99;
    case 1:
        goto L004c1f5a;
    case 2:
    case 3:
    case 5:
        goto L004c1f73;
    case 4:
        goto L004c1f8c;
    }
L004c1f5a:
    fn_00527614(v7->f1b0->f8, v20);
    v20->f15c = 1;
    goto L004c1fb0;
L004c1f73:
    fn_00527614(v7->f1b4->f8, v20);
    v20->f15c = 1;
    goto L004c1fb0;
L004c1f8c:
    v21 = v7->f1bc->f8;
    goto L004c1fab;
L004c1f99:
    v20->f15c = 1;
    v21 = v7->f1b8->f8;
L004c1fab:
    fn_00527614(v21, v20);
L004c1fb0:
    v22 = v22 + 1;
    if (v22 < v9) {
        goto L004c1eeb;
    }
L004c1fbd:
    v4 = v3 + 1;
    v3 = v4;
    if (v4 < v2) {
        goto L004c1ea8;
    }
L004c1fd6:
    ;
}
