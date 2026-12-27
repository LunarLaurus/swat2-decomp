// 0x004bda40 OPEN flags=/O2 size=392
// OPEN: DIFFERENT size differs: the object's function "?fn_004bda40@S1@@QAEXPAUS2@@HPAUS3@@@Z" is 400 bytes, declared 392 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=84 size=8 slots=0 regs_local=4 regs_eval=6 bytes=252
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
struct S1 { void fn_004bda40(S2 *, int, S3 *); S4 *fn_0050c920(int, int); };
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

void S1::fn_004bda40(S2 *p1, int p2, S3 *p3)
{
    S1 *v0;
    int v2;
    int v3;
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
    int v17;
    int v19;
    S5 *v20;
    int v21;
    int v23;

    v0 = this;
    v2 = p1->f8;
    v3 = 0;
    if (v2 <= 0) {
        goto L004bdb96;
    }
    v23 = 0;
L004bda68:
    v5 = p1->f4;
    v6 = (S3 *)((int *)v5)[v23];
    v7 = p3;
    p3 = v6;
    v8 = v0->fn_0050c920(1, 0);
    if (!v8) {
        goto L004bdb7d;
    }
    v9 = v6->f8;
    if (v9 <= 0) {
        goto L004bdb7d;
    }
    v11 = p2 - 2;
    v12 = 0;
    goto L004bdaaf;
L004bdaab:
    v6 = p3;
L004bdaaf:
    v14 = g_005d2fa0->fn_00507340(((short *)v6->f4)[v12]);
    v15 = v8->f1c;
    v16 = v8->f20;
    if ((unsigned int)v12 > 4) {
        v17 = v16;
        v19 = v15;
        goto L004bdaf1;
    }
    switch (v12) {
    case 0:
        v17 = v16;
        v19 = v15;
        goto L004bdaf1;
    case 1:
        goto L004bdad6;
    case 2:
        goto L004bdade;
    case 3:
        goto L004bdae3;
    case 4:
        goto L004bdaeb;
    }
L004bdad6:
    v17 = v16 - 0x14;
    v19 = v15 - 0x14;
    goto L004bdaf1;
L004bdade:
    v17 = v16 - 0x14;
    goto L004bdaee;
L004bdae3:
    v17 = v16 + 0x14;
    v19 = v15 - 0x14;
    goto L004bdaf1;
L004bdaeb:
    v17 = v16 + 0x14;
L004bdaee:
    v19 = v15 + 0x14;
L004bdaf1:
    v20 = fn_00503640(v14, v19, v17, 0, 1);
    v7->fn_004e55b0(v20);
    if ((unsigned int)v11 > 5) {
        goto L004bdb70;
    }
    switch (v11) {
    case 0:
        goto L004bdb59;
    case 1:
        goto L004bdb1a;
    case 2:
    case 3:
    case 5:
        goto L004bdb33;
    case 4:
        goto L004bdb4c;
    }
L004bdb1a:
    fn_00527614(v7->f1b0->f8, v20);
    v20->f15c = 1;
    goto L004bdb70;
L004bdb33:
    fn_00527614(v7->f1b4->f8, v20);
    v20->f15c = 1;
    goto L004bdb70;
L004bdb4c:
    v21 = v7->f1bc->f8;
    goto L004bdb6b;
L004bdb59:
    v20->f15c = 1;
    v21 = v7->f1b8->f8;
L004bdb6b:
    fn_00527614(v21, v20);
L004bdb70:
    v12 = v12 + 1;
    if (v12 < v9) {
        goto L004bdaab;
    }
L004bdb7d:
    v23 = v3 + 1;
    v3 = v23;
    if (v23 < v2) {
        goto L004bda68;
    }
L004bdb96:
    ;
}
