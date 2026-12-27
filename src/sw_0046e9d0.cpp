// 0x0046e9d0 OPEN flags=/O2 size=250
// OPEN: DIFFERENT size differs: the object's function "?fn_0046e9d0@S3@@QAEPAU1@PAUS2@@H@Z" is 256 bytes, declared 250 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=28 size=6 slots=0 regs_local=6 regs_eval=12 bytes=195
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int unk0[35]; int f8c; S3 *fn_0046e9d0(S2 *, int); };
extern int g_00541e20;
extern int g_0057ada8;
extern int g_0057b648;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

S3 *S3::fn_0046e9d0(S2 *p1, int p2)
{
    int v0;
    int v1;
    int v2;
    S3 *v3;
    int v4;
    S2 *v5;
    S2 *v6;
    int v7;
    S2 *v8;
    S3 *v9;
    S2 *v10;
    int v11;
    S1 *v12;
    int v13;
    int v14;
    int v15;
    S2 *v16;
    int v17;

L0046e9d0:
    v0 = this->f8c;
    v1 = -(v0 != 0);
    v2 = v1 & 0x17;
    v3 = this;
    v4 = v2 + 0x2e;
    v5 = 0;
    v6 = 0;
    v7 = v4;
    if (v4 <= 0) {
        v16 = p1;
        goto L0046eaa2;
    }
L0046ea0d:
    v8 = p1;
    p1 = 0;
    v9 = this;
    v10 = 0;
    v11 = 0;
    goto L0046ea1b;
L0046ea13:
    v9 = v3;
    v10 = p1;
L0046ea1b:
    if (!v9->f8c) {
        goto L0046ea2d;
    }
L0046ea25:
    v12 = (S1 *)((int)v10 + (int)&g_0057ada8);
    goto L0046ea33;
L0046ea2d:
    v12 = (S1 *)((int)v10 + (int)&g_0057b648);
L0046ea33:
    SendMessageA(v8->f20, 0x143, 0, (int)v12 + 4);
    SendMessageA(v8->f20, 0x151, v11, v12->f0);
    if (v5 != 0) {
        goto L0046ea71;
    }
L0046ea5b:
    if (v12->f0 != p2) {
        goto L0046ea71;
    }
L0046ea65:
    v5 = (S2 *)1;
    v13 = v11;
L0046ea71:
    if (v6 != 0) {
        goto L0046ea8a;
    }
L0046ea79:
    if (v12->f0 != 0) {
        goto L0046ea8a;
    }
L0046ea7e:
    v6 = (S2 *)1;
    v14 = v11;
L0046ea8a:
    v11 += 1;
    p1 = (S2 *)((int)p1 + 0x20);
    if (v11 < v7) {
        goto L0046ea13;
    }
    v16 = v8;
L0046eaa2:
    if (!v5) {
        v17 = v14;
        goto L0046eab2;
    }
L0046eaae:
    v17 = v13;
L0046eab2:
    SendMessageA(v16->f20, 0x14e, v17, 0);
    return this;
}
