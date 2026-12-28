// 0x0041f570 OPEN flags=/O2 /GX size=296
// OPEN: DIFFERENT size differs: the object's function "?fn_0041f570@S1@@QAEHXZ" is 176 bytes, declared 296; DISTANCE order=80 size=120 slots=0 regs_local=6 regs_eval=0 bytes=125
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S4 *f8; int unkc; int f10; int fn_0041f570(void); };
struct S2 { int fn_0041fd70(S1 *, int, int); int fn_00420160(S1 *, int, int); };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
struct S4 { char fn_00479ff0(void); };
extern S3 *g_005d2fe0;
S2 *fn_005272b0(int);

int S1::fn_0041f570(void)
{
    S2 *v1;
    int v2;
    S2 *v5;
    S2 *v6;
    int v8;
    int v9;

    v1 = 0;
    g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)this->f8)->GetProperties(), 0x2afc, 1, 0, 1, 0);
    if (!this->f8->fn_00479ff0()) {
        v5 = fn_005272b0(0x1c);
        if (!v5) {
            this->f10 = 0;
            return 0;
        }
        v6 = fn_005272b0(0x1c);
        v1 = (S2 *)1;
        if (!v6) {
            v8 = 0;
L0041f65b:
            v9 = v5->fn_00420160(this, v8, 0);
            this->f10 = v9;
            return v9;
        }
        v8 = v6->fn_0041fd70(this, 0, 0);
        goto L0041f65b;
    }
    v1 = fn_005272b0(0x1c);
    if (!v1) {
        this->f10 = 0;
        return 0;
    }
    v2 = v1->fn_0041fd70(this, 0, 0);
    this->f10 = v2;
    return v2;
}
