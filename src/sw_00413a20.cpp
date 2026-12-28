// 0x00413a20 OPEN flags=/O2 /GX size=258
// OPEN: DIFFERENT size differs: the object's function "?fn_00413a20@S2@@QAEPAU1@H@Z" is 224 bytes, declared 258; DISTANCE order=45 size=34 slots=0 regs_local=7 regs_eval=7 bytes=164
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int f0; int f4; S1 *f8; S2 *fc; int unk10; S3 *f14; int f18; S3 *f1c; S2 *f20; S2 *f24; int unk28; S2 *f2c; int f30; S2 *fn_00413a20(int); int fn_0043f020(void); };
struct S3 { int unk0; S4 *f4; };
struct S4 { S4 *f0; int unk4; S5 *f8; };
struct S5 { S7 *fn_00442850(void); };
struct S6 { S2 *fn_0051ace0(S2 *, int); int fn_0051ad80(S2 *); };
struct S7 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_00541d94;
extern int g_005429a0;
extern int g_00574940;
extern S6 *g_005d313c;
S2 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

S2 *S2::fn_00413a20(int p1)
{
    S3 *v0;
    S4 *v2;
    S4 *v3;
    S5 *v4;
    S2 *v5;
    S2 *v6;
    S2 *v7;
    int v9;
    S3 *v10;
    S1 *v11;
    S2 *v13;

    v0 = this->f1c;
    v2 = v0->f4;
    while (v2 != 0) {
        v3 = v2->f0;
        v4 = v2->f8;
        (int)((class CGraphicalObject *)v4)->GetProperties();
        v4->fn_00442850();
        if (fn_0052760e((int)&g_00574940) != 0) {
            v5 = this->f2c;
            if (v5) {
                g_005d313c->fn_0051ad80(v5);
            }
            v6 = g_005d313c->fn_0051ace0((int)this - 4 ? this : 0, 0xfa);
            this->f2c = v6;
            v13 = this;
            return v6;
        }
        v2 = v3;
    }
    v7 = this->f2c;
    if (v7) {
        g_005d313c->fn_0051ad80(v7);
    }
    v13 = fn_005272b0(0x28);
    if (!v13) {
        v6 = v13;
        v13 = 0;
L00413ad8:
        this->fc = v13;
        return v6;
    }
    v9 = this->f30;
    v10 = this->f1c;
    v13->fn_0043f020();
    v11 = (S1 *)((int)this - 4);
    v13->f0 = (int)&g_005429a0;
    v13->f8 = v11;
    v13->f4 = v11->f8;
    v13->fc = 0;
    v13->f14 = v10;
    v13->f18 = v9;
    v13->f20 = 0;
    v13->f24 = 0;
    v6 = 0;
    goto L00413ad8;
}
