// 0x004b7c50 OPEN flags=/O2 size=380
// OPEN: DIFFERENT size differs: the object's function "?fn_004b7c50@S1@@QAEXPAUS2@@HPAUS3@@@Z" is 400 bytes, declared 380 (if the 20 extra bytes are the file's own static init and exit code, declare behind=20 on the header line); DISTANCE order=104 size=20 slots=1 regs_local=10 regs_eval=10 bytes=215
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
struct S1 { void fn_004b7c50(S2 *, int, S3 *); S4 *fn_0050c920(int, int); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0; int f4; int f8; int unkc[105]; S8 *f1b0; S6 *f1b4; S6 *f1b8; S9 *f1bc; int fn_004e55b0(S5 *); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S5 { int unk0[87]; unsigned char f15c; };
struct S6 { int unk0; int unk4; int f8; };
struct S7 { int fn_00507340(short); };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int unk0; int unk4; int f8; };
extern int g_00541c20;
extern S7 *g_005d2fa0;
S5 *fn_00503640(int, int, int, int, int);
int __stdcall fn_00527614(int, S5 *);

void S1::fn_004b7c50(S2 *p1, int p2, S3 *p3)
{
    S1 *v0;
    int v1;
    int v3;
    int v4;
    int v5;
    S3 *v7;
    S4 *v8;
    int v10;
    int v11;
    S3 *v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v18;
    int v19;
    S5 *v20;
    S6 *v21;
    int v22;

    v0 = this;
    v1 = p1->f8;
    v3 = 0;
    if (v1 <= 0) {
        goto L004b7d98;
    }
    v4 = 0;
L004b7c78:
    v5 = p1->f4;
    v12 = (S3 *)((int *)v5)[v4];
    v7 = p3;
    p3 = v12;
    v8 = v0->fn_0050c920(1, 0);
    if (!v8) {
        goto L004b7d7f;
    }
    v10 = v12->f8;
    if (v10 <= 0) {
        goto L004b7d7f;
    }
    v11 = p2 - 2;
    v13 = 0;
    goto L004b7cbf;
L004b7cbb:
    v12 = p3;
L004b7cbf:
    v14 = g_005d2fa0->fn_00507340(((short *)v12->f4)[v13]);
    v15 = v8->f1c;
    v16 = v8->f20;
    if ((unsigned int)v13 > 4) {
        v18 = v16;
        v19 = v15;
        goto L004b7d01;
    }
    switch (v13) {
    case 0:
        v18 = v16;
        v19 = v15;
        goto L004b7d01;
    case 1:
        goto L004b7ce6;
    case 2:
        goto L004b7cee;
    case 3:
        goto L004b7cf3;
    case 4:
        goto L004b7cfb;
    }
L004b7ce6:
    v18 = v16 - 0x14;
    v19 = v15 - 0x14;
    goto L004b7d01;
L004b7cee:
    v18 = v16 - 0x14;
    goto L004b7cfe;
L004b7cf3:
    v18 = v16 + 0x14;
    v19 = v15 - 0x14;
    goto L004b7d01;
L004b7cfb:
    v18 = v16 + 0x14;
L004b7cfe:
    v19 = v15 + 0x14;
L004b7d01:
    v20 = fn_00503640(v14, v19, v18, 0, 1);
    v7->fn_004e55b0(v20);
    if ((unsigned int)v11 > 5) {
        goto L004b7d68;
    }
    switch (v11) {
    case 0:
        goto L004b7d51;
    case 1:
        goto L004b7d2a;
    case 2:
    case 3:
    case 5:
        goto L004b7d37;
    case 4:
        goto L004b7d3f;
    }
L004b7d2a:
    v22 = v7->f1b0->f8;
    goto L004b7d5c;
L004b7d37:
    v21 = v7->f1b4;
    goto L004b7d57;
L004b7d3f:
    fn_00527614(v7->f1bc->f8, v20);
    goto L004b7d68;
L004b7d51:
    v21 = v7->f1b8;
L004b7d57:
    v22 = v21->f8;
L004b7d5c:
    fn_00527614(v22, v20);
    v20->f15c = 1;
L004b7d68:
    ((int (__stdcall *)(int))g_00541c20)(3);
    v13 = v13 + 1;
    if (v13 < v10) {
        goto L004b7cbb;
    }
L004b7d7f:
    v3 = v3 + 1;
    if (v3 < v1) {
        v4 = v3;
        goto L004b7c78;
    }
L004b7d98:
    ;
}
