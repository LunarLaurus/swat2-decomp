// 0x0051b930 OPEN flags=/O2 size=264
// OPEN: DIFFERENT size differs: the object's function "?fn_0051b930@S2@@QAEXHHHH@Z" is 272 bytes, declared 264 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=107 size=8 slots=0 regs_local=8 regs_eval=9 bytes=241
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; int fc; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int f8; void fn_0051b930(int, int, int, int); };
struct S3 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
extern "C" __declspec(dllimport) unsigned char __stdcall OffsetRect(S3 *, int, int);
extern "C" __declspec(dllimport) int __stdcall PtInRect(S3 *, int, unsigned short);

void S2::fn_0051b930(int p1, int p2, int p3, int p4)
{
    int v3;
    int v0;
    char v2;
    int v4;
    S2 *v5;
    int v7;
    S1 *v8;
    int v10;
    int v11;
    S3 loc32;

    v0 = this->f8;
    v2 = v0;
    v3 = 0;
    if (v0 <= 0) {
        return;
    }
    v4 = 0;
    goto L0051b956;
L0051b956:
    loc32.f10 = ((S1 *)(0xc + v7))->f0;
    v7 = ((int *)this->f4)[v11];
    loc32.f14 = v8->f4;
    loc32.f18 = v8->f8;
    loc32.f10 = v8->f0;
    loc32.f14 = v8->f4;
    loc32.f1c = v8->fc;
    loc32.f10 = v8->f0;
    loc32.f18 = v8->f8;
    loc32.f1c = v8->fc;
    loc32.f14 = v8->f4;
    v10 = v8->fc;
    loc32.f8 = v8->f8;
    loc32.f1c = 0;
    loc32.fc = v8->fc;
    loc32.f18 = v8->f8;
    loc32.f0 = v8->f0;
    loc32.f4 = v8->f4;
    if ((PtInRect(&loc32, p1, p2) == 0) && ((++v3 + 1) < v2)) {
        v5 = this;
        goto L0051b956;
    }
}
