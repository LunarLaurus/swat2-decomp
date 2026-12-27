// 0x0048ff10 OPEN flags=/O2 size=105
// OPEN: DIFFERENT size differs: the object's function "?fn_0048ff10@S1@@QAEPAU1@XZ" is 112 bytes, declared 105 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=15 size=7 slots=0 regs_local=0 regs_eval=0 bytes=60
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; S2 *f4; int unk8; int unkc; int unk10; int unk14; S3 *f18; int f1c; S1 *fn_0048ff10(void); };
struct S2 { int fn_0048f4b0(void); int fn_0048f4f0(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };

S1 *S1::fn_0048ff10(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S2 *v5;

    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    this->f1c = this->f18->f20;
    if (!this->f1c) {
        goto L0048ff76;
    }
    v1 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
    v2 = this->f1c;
    v3 = v1 & 0xff;
    v4 = v3 - v2;
    v5 = this->f4;
    if (v4 <= 0x1e) {
        goto L0048ff61;
    }
    v5->fn_0048f4f0();
    ((class CDataObject *)v0)->SetProperty(1, (unsigned char)v4);
    return this;
L0048ff61:
    v5->fn_0048f4b0();
    ((class CDataObject *)v0)->SetProperty(1, (unsigned char)1);
L0048ff76:
    ;
    return this;
}
