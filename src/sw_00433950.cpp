// 0x00433950 OPEN flags=/O2 /GX size=315
// OPEN: DIFFERENT size differs: the object's function "?fn_00433950@S1@@QAEHXZ" is 272 bytes, declared 315; DISTANCE order=56 size=43 slots=0 regs_local=2 regs_eval=0 bytes=221
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); S4 *f4; S2 *f8; S3 *fc; int unk10; int unk14; int f18; int fn_00433950(void); S3 *fn_004381c0(S4 *, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; int f24; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int fn_00443000(void); };
extern int g_00541d98;
int fn_004014f0(int);
int fn_00401580(int);
int fn_00401600(int);
S1 *fn_005272b0(int);

int S1::fn_00433950(void)
{
    S2 *v0;
    S2 *v1;
    int v2;
    S2 *v3;
    int v4;
    S1 *v5;
    S3 *v6;

    v0 = this->f8;
    v0->f24 += 1;
    v1 = this->f8;
    if ((unsigned int)v1->f24 > 3) {
        v1->f24 = 0;
        this->f18 = (this->f18 == 0x64) + 0x64;
    }
    this->f8->f20 = this->f18;
    v2 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    if ((int)((class CDataObject *)v2)->GetByteProperty(0, 0) != 0) {
        goto L004339f2;
    }
    if (fn_004014f0(this->f4->fn_00443000()) == 0) {
        if (!fn_00401580(this->f4->fn_00443000())) {
            goto L00433a29;
        }
    }
    this->f8->f14 = 1;
    goto L00433a29;
L004339f2:
    if ((int)((class CDataObject *)v2)->GetByteProperty(0, 0) == 2) {
        goto L00433a0a;
    }
    if ((int)((class CDataObject *)v2)->GetByteProperty(0, 0) != 1) {
        goto L00433a29;
    }
L00433a0a:
    if (!fn_00401600(this->f4->fn_00443000())) {
        goto L00433a29;
    }
    this->f8->f14 = 1;
L00433a29:
    v3 = this->f8;
    v4 = v3->f14;
    if (v4 != 0) {
        v5 = this;
    } else {
        this->vf6();
        v5 = fn_005272b0(0x24);
        if (v5) {
            v6 = v5->fn_004381c0(this->f4, this->f18);
        } else {
            v6 = 0;
        }
        this->fc = v6;
        v4 = v6->vf5();
    }
    return v4;
}
