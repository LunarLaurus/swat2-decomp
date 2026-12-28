// 0x00414180 OPEN flags=/O2 /GX size=253
// OPEN: DIFFERENT size differs: the object's function "?fn_00414180@S1@@QAEPAUS2@@XZ" is 192 bytes, declared 253; DISTANCE order=38 size=61 slots=0 regs_local=8 regs_eval=0 bytes=144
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
struct S1 { int unk0; int unk4; int f8; int unkc; S2 *f10; int unk14; int unk18; int unk1c; S3 *f20; int unk24; int unk28; int unk2c; S2 *f30; int f34; S2 *fn_00414180(void); };
struct S2 { int f0; int f4; S1 *f8; S2 *fc; int unk10; S3 *f14; int f18; int unk1c; S2 *f20; S2 *f24; int fn_0043f020(void); };
struct S3 { int unk0; S4 *f4; };
struct S4 { S4 *f0; int unk4; S5 *f8; };
struct S5 { S7 *fn_00442850(void); };
struct S6 { S2 *fn_0051ace0(int, int); int fn_0051ad80(S2 *); };
struct S7 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_00541d94;
extern int g_005429a0;
extern int g_00574940;
extern S6 *g_005d313c;
S2 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

S2 *S1::fn_00414180(void)
{
    S3 *v0;
    S4 *v1;
    S4 *v3;
    S5 *v4;
    int v5;
    S2 *v6;
    S2 *v7;
    S2 *v8;
    int v9;
    S3 *v10;
    S2 *v11;

    v0 = this->f20;
    v1 = v0->f4;
    while (v1 != 0) {
        v3 = v1->f0;
        v4 = v1->f8;
        (int)((class CGraphicalObject *)v4)->GetProperties();
        v4->fn_00442850();
        if (fn_0052760e((int)&g_00574940) != 0) {
            if (!this) {
                v5 = 0;
L00414256:
                v6 = g_005d313c->fn_0051ace0(v5, 0xfa);
                this->f30 = v6;
                return v6;
            }
            v5 = (int)this + 4;
            goto L00414256;
        }
        v1 = v3;
    }
    v7 = this->f30;
    if (v7) {
        g_005d313c->fn_0051ad80(v7);
    }
    v8 = fn_005272b0(0x28);
    if (!v8) {
        v11 = v8;
        v8 = 0;
L00414235:
        this->f10 = v8;
        return v11;
    }
    v9 = this->f34;
    v10 = this->f20;
    v8->fn_0043f020();
    v8->f0 = (int)&g_005429a0;
    v8->f8 = this;
    v8->f4 = this->f8;
    v8->fc = 0;
    v8->f14 = v10;
    v8->f18 = v9;
    v8->f20 = 0;
    v8->f24 = 0;
    v11 = 0;
    goto L00414235;
}
