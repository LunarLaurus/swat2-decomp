// 0x00448b50 OPEN flags=/O2 size=361
// OPEN: DIFFERENT size differs: the object's function "?fn_00448b50@S1@@QAEPAU1@HHHHHHHPAUS2@@@Z" is 336 bytes, declared 361; DISTANCE order=123 size=25 slots=0 regs_local=11 regs_eval=14 bytes=290
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; int unk74; int unk78; int unk7c; int f80; int f84; S1 *fn_00448b50(int, int, int, int, int, int, int, S2 *); };
struct S2 { S1 *fn_00448630(int, int, int, int, int, int, int, int, int, int, S2 *); };
struct S3 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
S2 *fn_005272b0(int);
int __stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S3 *);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);

S1 *S1::fn_00448b50(int p1, int p2, int p3, int p4, int p5, int p6, int p7, S2 *p8)
{
    S1 *v0;
    S1 *v1;
    int v3;
    S2 *v4;
    int v6;
    int v7;
    int v8;
    S2 *v9;
    int v10;
    int v11;
    S1 *v12;
    S3 loc28;

    v0 = this;
    if (!this->f70) {
        v1 = this;
    } else {
        v1 = this->f70;
        while (v1->f70 != 0) {
            v1 = v1->f70;
        }
    }
    GetClientRect(v1->f20, &loc28);
    if (!(char)p7) {
        v3 = 0;
    } else {
        v3 = (loc28.f8 - loc28.f0) >> 1;
    }
    if ((char)(int)p8) {
        v4 = fn_005272b0(0x9c);
        if (!v4) {
            goto L00448c9f;
        }
        v6 = v1->f80;
        v7 = v1->f84;
        v8 = loc28.fc;
        v12 = v4->fn_00448630(fn_00527a34(GetParent(v0->f20)), v6 + v3, v7 - loc28.f4 + v8, p1, p2, p3, p4, p5, p6, p7, p8);
    } else {
        v9 = fn_005272b0(0x9c);
        p8 = v9;
        if (v9) {
            v10 = v1->f80;
            v11 = v1->f84;
            v12 = v9->fn_00448630(fn_00527a34(GetParent(v0->f20)), v10 + v3, v11, p1, p2, p3, p4, p5, p6, p7, 0);
        } else {
L00448c9f:
            v12 = 0;
        }
    }
    v1->f70 = v12;
    return v12;
}
