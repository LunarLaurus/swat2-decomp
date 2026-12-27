// 0x004a6280 OPEN flags=/O2 size=271
// OPEN: DIFFERENT size differs: the object's function "?fn_004a6280@S2@@QAEXHHHH@Z" is 256 bytes, declared 271; DISTANCE order=13 size=15 slots=1 regs_local=0 regs_eval=4 bytes=171
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int fn_00480990(S4 *); int fn_00480c70(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[113]; int f1e8; int f1ec; int unk1f0; int unk1f4; int unk1f8; int unk1fc; int unk200; int unk204; int unk208; int unk20c; int f210; int unk214[11]; S6 *f240; int unk244[873]; int ffe8; int unkfec[111]; int f11a8; int unk11ac; int unk11b0; int f11b4; int fn_0049e310(void); void fn_004a6280(int, int, int, int); };
struct S3 { int unk0[114]; int f1c8; S4 *fn_00507310(int); };
struct S4 { int unk0[19]; S5 *f4c; int f50; int unk54; int unk58; S6 *f5c; };
struct S5 { S6 *f0; };
struct S6 { int f0; int f4; int f8; int fc; };
extern int g_00541ac4;
extern int g_00541e28;
extern S3 *g_005d2fa0;
int __stdcall fn_00527620(int, int);
int __stdcall fn_005278c0(S6 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S6 *, int);

void S2::fn_004a6280(int p1, int p2, int p3, int p4)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;
    S6 *v3;
    S1 *v4;
    int v5;
    int v6;
    S6 loc16;

    v0 = g_005d2fa0;
    if (v0->f1c8 != p4) {
        goto L004a6385;
    }
    v1 = v0->fn_00507310(p2);
    if (p1 == ((int (*)(void))g_00541ac4)()) {
        goto L004a62ce;
    }
    fn_00527620(p3, 1);
L004a62ce:
    if (this->f11a8 != p2) {
        if (this->f11b4 != p2) {
            goto L004a6385;
        }
    }
    if (v1->f50) {
        v2 = v1->f4c;
        v3 = v2->f0;
        this->f240 = v3;
        v1->f5c = v3;
    } else {
        this->f240 = 0;
        v1->f5c = 0;
        fn_005278c0(0);
    }
    InvalidateRect(this->ffe8, 0, 1);
    v4 = (S1 *)((int)this + 0x1f0);
    v4->fn_00480c70();
    v4->fn_00480990(v1);
    InvalidateRect(this->f210, 0, 1);
    v5 = this->f1e8;
    v6 = this->f1ec;
    loc16.f0 = v5 + 0xcf;
    loc16.f8 = v5 + 0x13b;
    loc16.fc = v6 + 0x32;
    loc16.f4 = v6 + 0x24;
    InvalidateRect(this->f20, &loc16, 1);
    this->fn_0049e310();
L004a6385:
    ;
}
