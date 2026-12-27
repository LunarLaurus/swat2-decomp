// 0x00512260 OPEN flags=/O2 size=248
// OPEN: DIFFERENT size differs: the object's function "?fn_00512260@S2@@QAEPAU1@HHH@Z" is 240 bytes, declared 248; DISTANCE order=10 size=8 slots=0 regs_local=1 regs_eval=13 bytes=152
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_00489720(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[29]; int f98; int unk9c[32]; int f11c; int f120; int unk124[117]; int f2f8; int fn_00510bf0(int); S2 *fn_00512260(int, int, int); };
struct S3 { int unk0[17]; int f44; };
struct S4 { int unk0[110]; int f1b8; int unk1bc; int unk1c0; int unk1c4; int f1c8; };
struct S5 { int unk0[54]; int fd8; };
extern int g_00541d44;
extern S3 *g_005d25d4;
extern S4 *g_005d2fa0;
int fn_005027a0(void);
int __stdcall fn_00502f70(S2 *, int);
S5 *__stdcall fn_00527a34(int);
int __stdcall fn_00527cbc(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);

S2 *S2::fn_00512260(int p1, int p2, int p3)
{
    S3 *v0;
    S4 *v1;
    int v3;
    int v4;
    S3 *v6;

    if (fn_00527a34(GetParent(this->f20))->fd8 == 0) {
        ((int (__stdcall *)(int, int, int))g_00541d44)(p1, p2, p3);
    }
    ((S1 *)((int)this + 0x1c0))->fn_00489720();
    v0 = g_005d25d4;
    if (v0) {
        if (v0->f44 != 0) {
            goto L00512329;
        }
        v1 = g_005d2fa0;
        v4 = p3 - 0x25;
        v3 = p2 - 0x19;
        if (!v1->f1b8) {
        } else if (v1->f1c8) {
            v4 = v4 - 0xc;
            this->f11c = v3;
            this->f120 = v4;
            this->f120 = v4 + 0x18;
        } else {
            this->f11c = v3;
            this->f120 = v4;
        }
        if (this->f2f8) {
            fn_00527cbc(v3, v4, 0x18, 0x18, 1);
        }
        if (!g_005d2fa0->f1b8) {
            goto L00512329;
        }
        this->fn_00510bf0(0);
    }
L00512329:
    v6 = g_005d25d4;
    if (v6) {
        if (v6->f44 == 0) {
            if (!this->f98) {
                goto L00512352;
            }
            fn_005027a0();
            fn_00502f70(this, 1);
        }
    }
L00512352:
    ;
    return this;
}
