// 0x004c69c0 OPEN flags=/O2 size=368
// OPEN: DIFFERENT size differs: the object's function "?fn_004c69c0@S1@@QAEHPAUS2@@HPAUS3@@@Z" is 384 bytes, declared 368 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=101 size=16 slots=0 regs_local=4 regs_eval=16 bytes=282
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int fn_004c69c0(S2 *, int, S3 *); S4 *fn_0050c920(int, int); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0; int f4; int f8; int unkc[105]; S8 *f1b0; S6 *f1b4; S6 *f1b8; S9 *f1bc; int fn_004e55b0(S5 *); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S5 { int unk0[87]; unsigned char f15c; };
struct S6 { int unk0; int unk4; int f8; };
struct S7 { int fn_00507340(short); };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int unk0; int unk4; int f8; };
extern S7 *g_005d2fa0;
S5 *fn_00503640(int, int, int, int, int);
int __stdcall fn_00527614(int, S5 *);

int S1::fn_004c69c0(S2 *p1, int p2, S3 *p3)
{
    S1 *v0;
    int v2;
    int v3;
    int v5;
    S3 *v7;
    S4 *v8;
    int v10;
    int v11;
    S3 *v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    S5 *v20;
    S6 *v21;
    int v22;
    int v23;
    int v24;

    v0 = this;
    v2 = p1->f8;
    v3 = 0;
    if (v2 <= 0) {
        v24 = 0;
        return v24;
    }
    v24 = 0;
L004c69e8:
    v5 = p1->f4;
    v13 = (S3 *)((int *)v5)[v24];
    v7 = p3;
    p3 = v13;
    v8 = v0->fn_0050c920(1, 0);
    if (!v8) {
        goto L004c6ae5;
    }
    v10 = v13->f8;
    if (v10 <= 0) {
        goto L004c6ae5;
    }
    v11 = p2 - 2;
    v23 = 0;
    goto L004c6a2f;
L004c6ac1:
    v21 = v7->f1b8;
L004c6ac7:
    v22 = v21->f8;
L004c6acc:
    fn_00527614(v22, v20);
    v20->f15c = 1;
L004c6ad8:
    v23 = v23 + 1;
    if (v23 < v10) {
        v13 = p3;
L004c6a2f:
        v14 = g_005d2fa0->fn_00507340(((short *)v13->f4)[v23]);
        v15 = v8->f1c;
        v16 = v8->f20;
        if ((unsigned int)v23 > 4) {
            v18 = v16;
            v19 = v15;
            goto L004c6a71;
        }
        switch (v23) {
        case 0:
            v18 = v16;
            v19 = v15;
            goto L004c6a71;
        case 1:
            goto L004c6a56;
        case 2:
            v17 = v16 - 0x14;
            goto L004c6a6e;
        case 3:
            v18 = v16 + 0x14;
            v19 = v15 - 0x14;
            goto L004c6a71;
        case 4:
            v17 = v16 + 0x14;
L004c6a6e:
            v18 = v17;
            v19 = v15 + 0x14;
L004c6a71:
            v20 = fn_00503640(v14, v19, v18, 0, 1);
            v7->fn_004e55b0(v20);
            if ((unsigned int)v11 > 5) {
                goto L004c6ad8;
            }
            switch (v11) {
            case 0:
                goto L004c6ac1;
            case 1:
                goto L004c6a9a;
            case 2:
            case 3:
            case 5:
                v21 = v7->f1b4;
                goto L004c6ac7;
            case 4:
                fn_00527614(v7->f1bc->f8, v20);
                goto L004c6ad8;
            }
L004c6a9a:
            v22 = v7->f1b0->f8;
            goto L004c6acc;
        }
L004c6a56:
        v18 = v16 - 0x14;
        v19 = v15 - 0x14;
        goto L004c6a71;
    }
L004c6ae5:
    v24 = v3 + 1;
    v3 = v24;
    if (v24 < v2) {
        goto L004c69e8;
    }
    return v24;
}
