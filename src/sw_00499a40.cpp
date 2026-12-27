// 0x00499a40 OPEN flags=/O2 size=438
// OPEN: DIFFERENT size differs: the object's function "?fn_00499a40@S3@@QAEXHHH@Z" is 416 bytes, declared 438; DISTANCE order=40 size=22 slots=0 regs_local=5 regs_eval=5 bytes=310
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned short f0; };
struct S2 { int fn_00491100(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int f3c; int unk40; int f44; int unk48[1115]; int f11b4; int unk11b8; int f11bc; int fn_00494a70(void); void fn_00499a40(int, int, int); int fn_0049d5d0(void); int fn_004a3420(void); int fn_004a3ba0(int); int fn_004a6960(void); int fn_004a69b0(void); };
struct S4 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; S3 *fn_00507340(int); S3 *fn_00507360(int); };
struct S5 { int unk0; S1 *f4; int f8; };
extern int g_00541ac4;
extern int g_00541e28;
extern S4 *g_005d2fa0;
int __stdcall fn_00527644(int, int);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S3::fn_00499a40(int p1, int p2, int p3)
{
    S4 *v0;
    S3 *v3;
    S4 *v5;
    int v6;
    int v7;
    S5 *v8;
    int v9;
    int v10;
    S1 *v11;
    int v13;

    v0 = g_005d2fa0;
    if (v0->f1c8 != p3) {
        v3 = this;
        goto L00499bf1;
    }
    if (!p3) {
        v3 = v0->fn_00507360(p2);
L00499a83:
        v5 = g_005d2fa0;
        v6 = v3->f3c;
        v7 = v5->f3d0;
        v8 = (S5 *)((int *)v7)[v6];
        v9 = v8->f8;
        if (v9 <= 0) {
            goto L00499abe;
        }
        v11 = v8->f4;
        for (v10 = 0; v10 < v9; v10 = v10 + 1, v11 = (S1 *)((int)v11 + 2)) {
            if (v11->f0 == p2) {
                fn_00527644(v10, 1);
L00499abe:
                v13 = v3->f44;
                if (g_005d2fa0->f1c8 == p3) {
                    InvalidateRect(this->f20, 0, 0);
                }
                if (((int (*)(void))g_00541ac4)() != p1) {
                    goto L00499be0;
                }
                if (v13 == 3) {
                    ((S2 *)((int)this + 0x6d8))->fn_00491100(-1);
                }
                if (v13 == 1) {
                    ((S2 *)((int)this + 0x760))->fn_00491100(-1);
                }
                if (v13 == 2) {
                    ((S2 *)((int)this + 0x7e8))->fn_00491100(-1);
                }
                if (v13 == 4) {
                    ((S2 *)((int)this + 0x870))->fn_00491100(-1);
                }
                if (v13 == 5) {
                    ((S2 *)((int)this + 0x8f8))->fn_00491100(-1);
                }
                if (v13 == 6) {
                    ((S2 *)((int)this + 0x980))->fn_00491100(-1);
                }
                if (v13 == 7) {
                    ((S2 *)((int)this + 0xa08))->fn_00491100(-1);
                }
                this->fn_004a6960();
                this->fn_004a69b0();
                this->f11b4 = -1;
                fn_00527a3a(0);
                fn_00527a3a(0);
                this->fn_0049d5d0();
                if (this->f11bc != 3) {
                    goto L00499bd2;
                }
                this->f11bc = 1;
                this->fn_004a3ba0(0);
                InvalidateRect(this->f20, 0, 1);
                goto L00499bd9;
            }
        }
        goto L00499abe;
    }
    v3 = v0->fn_00507340(p2);
    goto L00499a83;
L00499bd2:
    this->fn_00494a70();
L00499bd9:
    this->fn_004a3420();
L00499be0:
    v3->f3c = -1;
    v3->f44 = 0;
L00499bf1:
    ;
}
