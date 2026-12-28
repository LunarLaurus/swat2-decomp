// 0x00419990 OPEN flags=/O2 /GX size=404
// OPEN: DIFFERENT size differs: the object's function "?fn_00419990@S3@@QAEHXZ" is 320 bytes, declared 404; DISTANCE order=93 size=84 slots=0 regs_local=6 regs_eval=0 bytes=234
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { S4 *f0; int unk4; int f8; int unkc; S4 *f10; };
struct S3 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; S5 *f30; int fn_00419990(void); };
struct S4 { int f0; S5 *fn_00407530(int, S4 *, S4 *, S4 *, S4 *, S4 *, S4 *, int); int fn_00419bf0(int, int, int); int fn_0043f020(void); int fn_0043f260(S3 *, int, S4 *); };
struct S5 { int fn_00407b70(int); int fn_00407c40(int); int fn_00407d30(int, int); };
extern int g_00541d18;
extern int g_005430a8;
extern int g_005740fc;
extern int g_00574110;
S4 *fn_005272b0(int);

int S3::fn_00419990(void)
{
    S4 *v2;
    S5 *v3;
    S1 *v4;
    S4 *v6;
    S4 *v7;
    S4 *v9;
    int v10;
    int v11;
    S2 loc20;

    v2 = 0;
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this->f1c)->GetProperties())->GetByteProperty(0x2a, 0)) {
        v2 = fn_005272b0(0x80);
        loc20.f10 = 0;
        if (!v2) {
            goto L00419a28;
        }
        v3 = v2->fn_00407530((int)&g_00574110, 0, 0, 0, 0, 0, 0, 1);
    } else {
        v2 = fn_005272b0(0x80);
        if (v2) {
            v3 = v2->fn_00407530((int)&g_005740fc, 0, 0, 0, 0, 0, 0, 1);
        } else {
L00419a28:
            v3 = 0;
        }
    }
    this->f30 = v3;
    v4 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc20);
    this->f30->fn_00407d30(v4->f0, v4->f4);
    this->f30->fn_00407c40(1);
    this->f30->fn_00407b70(1);
    v6 = fn_005272b0(0x18);
    if (!v6) {
        goto L00419b0d;
    }
    v7 = fn_005272b0(0x14);
    loc20.f0 = v7;
    v2 = (S4 *)1;
    if (v7) {
        v7->fn_0043f020();
        v7->f0 = (int)&g_005430a8;
    } else {
        v7 = 0;
    }
    v9 = fn_005272b0(0x100);
    loc20.f0 = v9;
    v2 = (S4 *)3;
    if (!v9) {
        goto L00419af7;
    }
    v10 = v9->fn_00419bf0(this->f8, this->f20, (int)this + 0x24);
    goto L00419af9;
L00419af7:
    v10 = 0;
L00419af9:
    v11 = v6->fn_0043f260(this, v10, v7);
    goto L00419b0f;
L00419b0d:
    v11 = 0;
L00419b0f:
    this->f10 = v11;
    return v11;
}
