// 0x00404c00 OPEN flags=/O2 size=366
// OPEN: DIFFERENT size differs: the object's function "?fn_00404c00@@YAHH@Z" is 320 bytes, declared 366; DISTANCE order=138 size=46 slots=1 regs_local=17 regs_eval=2 bytes=260
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0[15]; int f3c; };
struct S4 { int unk0[87]; int f15c; int unk160[92]; int f2d0; int unk2d4[15]; int f310; int unk314; int unk318; int unk31c; int unk320; int unk324; int unk328; int unk32c; int f330; int unk334; int unk338; int unk33c; int unk340; int unk344; int unk348; int unk34c; int f350; int unk354[31]; int f3d0; S3 *fn_00507350(int); };
struct S5 { int unk0; S6 *f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S6 { unsigned short f0; };
extern S4 *g_005d2fa0;
int __stdcall fn_00527602(int, short);
int __stdcall fn_00527644(int, int);
int __stdcall fn_0052764a(int, int);

int fn_00404c00(int p1)
{
    S3 *v0;
    int v1;
    S4 *v2;
    int v3;
    S5 *v4;
    int v5;
    int v6;
    S4 *v7;
    int v8;
    int v9;
    int v10;
    S6 *v11;
    S6 *v12;
    int v13;
    unsigned short v14;

    v0 = (S3 *)(int)((class CGraphicalObject *)p1)->GetProperties();
    v1 = v0->f3c;
    if (v1 == -1) {
        return 0;
    }
    v2 = g_005d2fa0;
    v3 = v2->f3d0;
    v4 = (S5 *)((int *)v3)[v1];
    if (v0 != v2->fn_00507350(0x63)) {
        v6 = v4->f8;
        if (v6 <= 0) {
            return 0;
        }
        v7 = g_005d2fa0;
        v8 = v4->f1c;
        v9 = 0;
L00404cac:
        v10 = v4->f20;
        if (!v8) {
            v12 = v4->f4;
            if (!v10) {
                v13 = v7->f330;
                v14 = ((short *)v12)[v9];
L00404cfb:
                if (((int *)v13)[v14] == (int)v0) {
                    if (fn_0052764a(p1, 0)) {
                        if (v5) {
                            fn_00527602(((S2 *)(g_005d2fa0->f15c + 0x2e0))->f8, ((short *)v4->f4)[v9]);
                        }
                    }
                    fn_00527644(v9, 1);
                    return 1;
                }
                v9 = v9 + 1;
                if (v9 < v6) {
                    goto L00404cac;
                }
                return 0;
            }
            v13 = v7->f310;
            v14 = ((short *)v12)[v9];
            goto L00404cfb;
        }
        v11 = v4->f4;
        if (!v10) {
            v13 = v7->f350;
            v14 = ((short *)v11)[v9];
            goto L00404cfb;
        }
        v13 = v7->f2d0;
        v14 = ((short *)v11)[v9];
        goto L00404cfb;
    }
    if (fn_0052764a(p1, 0)) {
        if (v5) {
            fn_00527602(((S1 *)(g_005d2fa0->f15c + 0x2e0))->f8, v4->f4->f0);
        }
    }
    fn_00527644(0, 1);
    return 1;
}
