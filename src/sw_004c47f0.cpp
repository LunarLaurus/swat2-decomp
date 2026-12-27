// 0x004c47f0 OPEN flags=/O2 size=416
// OPEN: DIFFERENT byte 7 (address 0x004c47f7) differs; DISTANCE order=125 size=0 slots=1 regs_local=11 regs_eval=10 bytes=273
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
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { void fn_004c47f0(S2 *, int, S3 *); S4 *fn_0050c920(int, int); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0; int f4; int f8; int unkc[105]; S6 *f1b0; S7 *f1b4; S8 *f1b8; S9 *f1bc; int fn_004e55b0(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S5 { int fn_00507340(short); };
struct S6 { int unk0; int unk4; int f8; };
struct S7 { int unk0; int unk4; int f8; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int unk0; int unk4; int f8; };
extern S5 *g_005d2fa0;
int fn_00503640(int, int, int, int, int);
int __stdcall fn_00527614(int, int);

void S1::fn_004c47f0(S2 *p1, int p2, S3 *p3)
{
    S1 *v0;
    int v1;
    int v3;
    int v5;
    S3 *v7;
    int v11;
    int v12;
    S4 *v14;
    S3 *v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v21;
    int v22;
    int v23;
    int v24;

    v0 = this;
    v1 = p1->f8;
    v3 = 0;
    if (v1 <= 0) {
        goto L004c495c;
    }
    v24 = 0;
L004c4818:
    v5 = p1->f4;
    v15 = (S3 *)((int *)v5)[v24];
    v7 = p3;
    p3 = v15;
    v14 = v0->fn_0050c920(1, 0);
    if (!v14) {
        goto L004c4943;
    }
    v11 = v15->f8;
    if (v11 <= 0) {
        goto L004c4943;
    }
    v12 = p2 - 2;
    v23 = 0;
    goto L004c4867;
L004c485f:
    v15 = p3;
L004c4867:
    v16 = g_005d2fa0->fn_00507340(((short *)v15->f4)[v23]);
    v17 = v14->f1c;
    v18 = v14->f20;
    if ((unsigned int)v23 > 4) {
        v19 = v18;
        v21 = v17;
    } else {
        switch (v23) {
        case 0:
            v19 = v18;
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
        v19 = v18 - 0x14;
        v21 = v17 - 0x14;
        goto L004c48ab;
L004c4898:
        v19 = v18 - 0x14;
        goto L004c48a8;
L004c489d:
        v19 = v18 + 0x14;
        v21 = v17 - 0x14;
        goto L004c48ab;
L004c48a5:
        v19 = v18 + 0x14;
L004c48a8:
        v21 = v17 + 0x14;
    }
L004c48ab:
    v22 = fn_00503640(v16, v21, v19, 4, 1);
    v7->fn_004e55b0(v22);
    if ((unsigned int)v12 > 5) {
        goto L004c4936;
    }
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
    if ((unsigned char)(int)((class CDataObject *)v16)->GetByteProperty(0xb, 0) > 80) {
        ((class CDataObject *)v16)->SetProperty(0xb, (unsigned char)0x50);
    }
L004c4936:
    v23 = v23 + 1;
    if (v23 < v11) {
        goto L004c485f;
    }
L004c4943:
    v24 = v3 + 1;
    v3 = v24;
    if (v24 < v1) {
        goto L004c4818;
    }
L004c495c:
    ;
}
