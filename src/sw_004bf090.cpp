// 0x004bf090 OPEN flags=/O2 size=460
// OPEN: DIFFERENT size differs: the object's function "?fn_004bf090@S1@@QAEXPAUS2@@HPAUS3@@H@Z" is 480 bytes, declared 460 (if the 20 extra bytes are the file's own static init and exit code, declare behind=20 on the header line); DISTANCE order=142 size=20 slots=5 regs_local=16 regs_eval=5 bytes=346
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
struct S1 { void fn_004bf090(S2 *, int, S3 *, int); S3 *fn_0050c920(int, int); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24[99]; S8 *f1b0; S6 *f1b4; S6 *f1b8; S9 *f1bc; int fn_004e55b0(S5 *); };
struct S4 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S5 { int unk0[87]; unsigned char f15c; int fn_00443450(int, int); };
struct S6 { int unk0; int unk4; int f8; };
struct S7 { int fn_00507340(int); int fn_00507360(int); };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int unk0; int unk4; int f8; };
extern S7 *g_005d2fa0;
S5 *fn_00503640(int, int, int, int, int);
S5 *fn_005197f0(int, int, int, int, int);
int __stdcall fn_00527614(int, S5 *);

void S1::fn_004bf090(S2 *p1, int p2, S3 *p3, int p4)
{
    S1 *v0;
    int v1;
    int v2;
    int v4;
    int v5;
    S4 *v6;
    S3 *v7;
    S3 *v8;
    int v10;
    int v11;
    int v13;
    unsigned short v14;
    int v16;
    int v17;
    int v18;
    int v19;
    int v21;
    S5 *v23;
    S6 *v24;
    int v25;
    int v26;

    v0 = this;
    v1 = p1->f8;
    v2 = 0;
    if (v1 > 0) {
        v4 = 0;
        for (;;) {
            v5 = p1->f4;
            v6 = (S4 *)((int *)v5)[v4];
            v7 = v0->fn_0050c920(v6->f1c, p4);
            v8 = p3;
            p3 = v7;
            if (!v7) {
            } else {
                v10 = v6->f8;
                if (v10 <= 0) {
                } else {
                    v11 = p2 - 2;
                    v26 = 0;
L004bf0fc:
                    v13 = v6->f4;
                    v14 = ((short *)v13)[v26];
                    if (v6->f1c) {
                        v16 = g_005d2fa0->fn_00507340(v14);
                    } else {
                        v16 = g_005d2fa0->fn_00507360(v14);
                        ((class CDataObject *)v16)->SetProperty(0, (unsigned char)6);
                        ((class CDataObject *)v16)->SetProperty(0x3f, (unsigned char)0xff);
                    }
                    v17 = p3->f1c;
                    v18 = p3->f20;
                    if ((unsigned int)v26 > 4) {
                        v19 = v18;
                        v21 = v17;
                    } else {
                        switch (v26) {
                        case 0:
                            v19 = v18;
                            v21 = v17;
                            goto L004bf17e;
                        case 1:
                            goto L004bf163;
                        case 2:
                            goto L004bf16b;
                        case 3:
                            goto L004bf170;
                        case 4:
                            goto L004bf178;
                        }
L004bf163:
                        v19 = v18 - 0x14;
                        v21 = v17 - 0x14;
                        goto L004bf17e;
L004bf16b:
                        v19 = v18 - 0x14;
                        goto L004bf17b;
L004bf170:
                        v19 = v18 + 0x14;
                        v21 = v17 - 0x14;
                        goto L004bf17e;
L004bf178:
                        v19 = v18 + 0x14;
L004bf17b:
                        v21 = v17 + 0x14;
                    }
L004bf17e:
                    if (v6->f1c) {
                        v23 = fn_00503640(v16, v21, v19, 0, 0);
                    } else {
                        v23 = fn_005197f0(v16, v21, v19, 0, 0);
                        v23->fn_00443450(0xa, 3);
                    }
                    v8->fn_004e55b0(v23);
                    if ((unsigned int)v11 > 5) {
                        goto L004bf203;
                    }
                    switch (v11) {
                    case 0:
                        goto L004bf1ec;
                    case 1:
                        goto L004bf1c5;
                    case 2:
                    case 3:
                    case 5:
                        goto L004bf1d2;
                    case 4:
                        goto L004bf1da;
                    }
L004bf1c5:
                    v25 = v8->f1b0->f8;
                    goto L004bf1f7;
L004bf1d2:
                    v24 = v8->f1b4;
                    goto L004bf1f2;
L004bf1da:
                    fn_00527614(v8->f1bc->f8, v23);
                    goto L004bf203;
L004bf1ec:
                    v24 = v8->f1b8;
L004bf1f2:
                    v25 = v24->f8;
L004bf1f7:
                    fn_00527614(v25, v23);
                    v23->f15c = 1;
L004bf203:
                    v26 = v26 + 1;
                    if (v26 < v10) {
                        goto L004bf0fc;
                    }
                    v4 = v2;
                }
            }
            v2 = v4 + 1;
            if (v2 >= v1) {
                break;
            }
            v4 = v2;
        }
    }
}
