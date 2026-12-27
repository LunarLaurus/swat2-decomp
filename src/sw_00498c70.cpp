// 0x00498c70 OPEN flags=/O2 size=131
// OPEN: DIFFERENT size differs: the object's function "?fn_00498c70@@YGXH@Z" is 128 bytes, declared 131; DISTANCE order=20 size=3 slots=1 regs_local=21 regs_eval=6 bytes=114
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0[180]; int f2d0; int unk2d4[15]; int f310; int unk314[47]; int f3d0; int f3d4; };
struct S3 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern S2 *g_005d2fa0;

void __stdcall fn_00498c70(int p1)
{
    int v1;
    int v6;
    int v7;
    int v8;
    S3 *v9;
    int v12;
    int v13;
    unsigned short v14;
    int v15;
    S2 *v17;

    v17 = g_005d2fa0;
    v1 = v17->f3d4;
    v6 = v1 - 1;
    if (p1 != v6) {
        v7 = p1 + 1;
        for (; v7 <= v6; v7 = v7 + 1) {
            v8 = v17->f3d0;
            v9 = (S3 *)((int *)v8)[v7];
            if (v9->f8 <= 0) {
            } else {
                v15 = 0;
                do {
                    v12 = v9->f4;
                    if (v9->f1c) {
                        v13 = v17->f2d0;
                        v14 = ((short *)v12)[v15];
                    } else {
                        v13 = v17->f310;
                        v14 = ((short *)v12)[v15];
                    }
                    v15 = v15 + 1;
                    ((S1 *)((int *)v13)[v14])->f3c = v7 - 1;
                    v17 = g_005d2fa0;
                } while (v15 < v9->f8);
            }
        }
    }
}
