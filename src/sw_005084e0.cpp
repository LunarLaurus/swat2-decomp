// 0x005084e0 OPEN flags=/O2 size=226
// OPEN: DIFFERENT size differs: the object's function "?fn_005084e0@S1@@QAEHXZ" is 224 bytes, declared 226; DISTANCE order=37 size=2 slots=0 regs_local=10 regs_eval=0 bytes=168
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[130]; S2 *f208; int unk20c[138]; S4 *f434; int f438; int fn_005084e0(void); };
struct S2 { S2 *f0; int unk4; S4 *f8; };
struct S3 { int fn_0045b170(S4 *); };
struct S4 { int unk0[17]; int f44; int fn_00442aa0(int); };
struct S5 { int fn_0044a530(S4 *); };
extern int g_00541d94;
extern S5 *g_005d23dc;
extern S3 *g_005d23ec;
int __stdcall fn_0044a570(S4 *);

int S1::fn_005084e0(void)
{
    S1 *v0;
    S3 *v2;
    int v3;
    S2 *v5;
    S2 *v6;
    S4 *v7;
    S4 *v8;
    int v9;
    S4 *v11;

    v0 = this;
    v5 = this->f208;
    if (v5 != 0) {
        v3 = -1;
        v11 = 0;
        do {
            v6 = v5->f0;
            v7 = v5->f8;
            v8 = (S4 *)(int)((class CGraphicalObject *)v7)->GetProperties();
            v9 = v8->f44;
            if (v9 != 3) {
                goto L0050854f;
            }
            v9 = 0;
L0050854f:
            if (v11) {
                if (v9 >= v3) {
                    goto L0050855f;
                }
            }
            v3 = v9;
            v11 = v7;
L0050855f:
            v7->fn_00442aa0(1);
            v5 = v6;
        } while (v5 != 0);
        if (v0->f434 != v11) {
            v0->f434 = v11;
        }
        v0->f434->fn_00442aa0(2);
        if (g_005d23ec) {
            g_005d23ec->fn_0045b170((S4 *)(int)((class CGraphicalObject *)v0->f434)->GetProperties());
        }
        return fn_0044a570(v0->f434);
    }
    v2 = g_005d23ec;
    if (v2) {
        v2->fn_0045b170(0);
    }
    this->f438 = -1;
    this->f434 = 0;
    return g_005d23dc->fn_0044a530(0);
}
