// 0x0050ee30 OPEN flags=/O2 size=103
// OPEN: DIFFERENT size differs: the object's function "?fn_0050ee30@S3@@QAEPAU1@XZ" is 112 bytes, declared 103 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=15 size=9 slots=0 regs_local=0 regs_eval=13 bytes=70
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0[185]; int f2e4; int f2e8; S3 *fn_0050ee30(void); };
struct S4 { int unk0[114]; int f1c8; int unk1cc[65]; int f2d0; int unk2d4; int unk2d8; int unk2dc; int unk2e0; int unk2e4; int unk2e8; int unk2ec; int f2f0; int unk2f4; int unk2f8; int unk2fc; int unk300; int unk304; int unk308; int unk30c; int f310; int unk314[47]; int f3d0; };
extern S4 *g_005d2fa0;
int __stdcall fn_0052799e(int, int);

S3 *S3::fn_0050ee30(void)
{
    int v0;
    int v3;
    S4 *v2;
    int v1;
    int v4;

    v0 = this->f2e8;
    for (v1 = 0; v1 < v0; v1 += 1) {
        v3 = this->f2e4;
        v4 = ((int *)v3)[v1];
        v2 = g_005d2fa0;
        fn_0052799e(((S2 *)((int *)v2->f3d0)[((S1 *)((int *)(v2->f1c8 ? v2->f2d0 : ((int *)v3)[v1] == 0x63 ? v2->f2f0 : v2->f310))[v4])->f3c])->f8, v4);
    }
    return this;
}
