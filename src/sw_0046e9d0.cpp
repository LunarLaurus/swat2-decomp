// 0x0046e9d0 OPEN flags=/O2 size=250
// OPEN: DIFFERENT size differs: the object's function "?fn_0046e9d0@S3@@QAEHPAUS2@@H@Z" is 256 bytes, declared 250 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=40 size=6 slots=0 regs_local=4 regs_eval=11 bytes=218
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int unk0[35]; int f8c; int fn_0046e9d0(S2 *, int); };
extern int g_00541e20;
extern int g_0057ada8;
extern int g_0057b648;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S3::fn_0046e9d0(S2 *p1, int p2)
{
    S3 *v0;
    S2 *v1;
    S2 *v2;
    int v3;
    S2 *v4;
    S3 *v5;
    S2 *v6;
    int v7;
    S1 *v8;
    int v9;
    int v10;
    S2 *v11;
    int v12;

L0046e9d0:
    v0 = this;
    v1 = 0;
    v2 = 0;
    v3 = this->f8c != 0 ? 0x45 : 0x2e;
    if ((this->f8c != 0 ? 0x45 : 0x2e) <= 0) {
        v11 = p1;
        goto L0046eaa2;
    }
L0046ea0d:
    v4 = p1;
    p1 = 0;
    v5 = this;
    v6 = 0;
    v7 = 0;
    goto L0046ea1b;
L0046ea13:
    v5 = v0;
    v6 = p1;
    v7 += 1;
L0046ea1b:
    if (!v5->f8c) {
        goto L0046ea2d;
    }
L0046ea25:
    v8 = (S1 *)((int)v6 + (int)&g_0057ada8);
    goto L0046ea33;
L0046ea2d:
    v8 = (S1 *)((int)v6 + (int)&g_0057b648);
L0046ea33:
    SendMessageA(v4->f20, 0x143, 0, (int)v8 + 4);
    SendMessageA(v4->f20, 0x151, v7, v8->f0);
    if (v1 != 0) {
        goto L0046ea71;
    }
L0046ea5b:
    if (v8->f0 != p2) {
        goto L0046ea71;
    }
L0046ea65:
    v1 = (S2 *)1;
    v9 = v7;
L0046ea71:
    if (v2 != 0) {
        goto L0046ea8a;
    }
L0046ea79:
    if (v8->f0 != 0) {
        goto L0046ea8a;
    }
L0046ea7e:
    v2 = (S2 *)1;
    v10 = v7;
L0046ea8a:
    p1 = (S2 *)((int)p1 + 0x20);
    if ((v7 + 1) < v3) {
        goto L0046ea13;
    }
    v11 = v4;
L0046eaa2:
    if (!v1) {
        v12 = v10;
        goto L0046eab2;
    }
L0046eaae:
    v12 = v9;
L0046eab2:
    return SendMessageA(v11->f20, 0x14e, v12, 0);
}
