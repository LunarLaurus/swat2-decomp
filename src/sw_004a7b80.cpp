// 0x004a7b80 OPEN flags=/O2 size=199
// OPEN: DIFFERENT size differs: the object's function "?fn_004a7b80@S2@@QAEXHHH@Z" is 192 bytes, declared 199; DISTANCE order=11 size=7 slots=0 regs_local=0 regs_eval=0 bytes=25
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00480990(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[113]; int f1e8; int f1ec; int unk1f0; int unk1f4; int unk1f8; int unk1fc; int unk200; int unk204; int unk208; int unk20c; int f210; int unk214[885]; int ffe8; int unkfec[111]; int f11a8; int unk11ac; int unk11b0; int f11b4; int fn_004a3420(void); void fn_004a7b80(int, int, int); };
struct S3 { int unk0[114]; int f1c8; int fn_00507310(int); };
struct S4 { int f0; int f4; int f8; int fc; };
extern int g_00541ac4;
extern int g_00541e28;
extern S3 *g_005d2fa0;
int fn_005278b4(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S4 *, int);

void S2::fn_004a7b80(int p1, int p2, int p3)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    S4 loc16;

    v0 = g_005d2fa0;
    if (v0->f1c8 != p3) {
        goto L004a7c3f;
    }
    v1 = v0->fn_00507310(p2);
    if (this->f11a8 == p2) {
        goto L004a7bb9;
    }
    if (this->f11b4 != p2) {
        goto L004a7c1f;
    }
L004a7bb9:
    ((S1 *)((int)this + 0x1f0))->fn_00480990(v1);
    InvalidateRect(this->f210, 0, 1);
    InvalidateRect(this->ffe8, 0, 1);
    v2 = this->f1e8;
    loc16.f0 = v2 + 0xcf;
    v3 = this->f1ec;
    loc16.f8 = v2 + 0x13b;
    loc16.fc = v3 + 0x32;
    loc16.f4 = v3 + 0x24;
    InvalidateRect(this->f20, &loc16, 1);
L004a7c1f:
    if (p1 != ((int (*)(void))g_00541ac4)()) {
        goto L004a7c3f;
    }
    this->fn_004a3420();
    fn_005278b4();
L004a7c3f:
    ;
}
