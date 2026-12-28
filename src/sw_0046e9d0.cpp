// 0x0046e9d0 OPEN flags=/O2 size=250
// OPEN: DIFFERENT size differs: the object's function "?fn_0046e9d0@S3@@QAEHPAUS2@@H@Z" is 256 bytes, declared 250 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=33 size=6 slots=0 regs_local=0 regs_eval=9 bytes=203
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[35]; int f8c; int fn_0046e9d0(S2 *, int); };
extern int g_00541e20;
extern int g_0057ada8;
extern int g_0057b648;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S3::fn_0046e9d0(S2 *p1, int p2)
{
    int v13;
    S3 *v0;
    S2 *v1;
    S2 *v2;
    int v3;
    S2 *v4;
    S3 *v5;
    int v10;
    S1 *v8;
    int v9;
    int v7;
    int v12;

    v0 = this;
    v2 = 0;
    v1 = 0;
    v3 = this->f8c != 0 ? 0x45 : 0x2e;
    if ((this->f8c != 0 ? 0x45 : 0x2e) <= 0) {
        goto L0046eaa2;
    }
    v4 = p1;
    v5 = this;
    p1 = 0;
    p1 = 0;
    v7 = 0;
    goto L0046ea1b;
L0046ea13:
    v7++;
L0046ea1b:
    if (!v0->f8c) {
        goto L0046ea2d;
    }
    v8 = (S1 *)((int)p1 + (int)&g_0057ada8);
    goto L0046ea33;
L0046ea2d:
    v8 = (S1 *)((int)p1 + (int)&g_0057b648);
L0046ea33:
    SendMessageA(v4->f20, 0x143, 0, v13 = 4 + (int)v8);
    SendMessageA(v4->f20, 0x151, v7, v8->f0);
    if ((v1 == 0) && (v8->f0 == p2)) {
        v1 = (S2 *)1;
        v9 = v7;
    }
    if ((v2 != 0) || (v8->f0 != 0)) {
        goto L0046ea8a;
    }
    v2 = (S2 *)1;
    v10 = v7;
L0046ea8a:
    p1 = (S2 *)((int)p1 + 0x20);
    if ((v7 + 1) < v3) {
        goto L0046ea13;
    }
    p1 = v4;
L0046eaa2:
    if (!v1) {
        v12 = v10;
        goto L0046eab2;
    }
    v12 = v9;
L0046eab2:
    return SendMessageA(p1->f20, 0x14e, v12, 0);
}
