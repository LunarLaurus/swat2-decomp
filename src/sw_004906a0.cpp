// 0x004906a0 OPEN flags=/O2 size=107
// OPEN: DIFFERENT byte 42 (address 0x004906ca) differs; DISTANCE order=11 size=0 slots=0 regs_local=1 regs_eval=0 bytes=40
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int f24; void fn_004906a0(void); };
struct S2 { int fn_0048f4b0(void); int fn_0048f4f0(void); };

void S1::fn_004906a0(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;

L004906a0:
    v0 = this->f8;
    this->f14 = 1;
    v1 = (int)((class CGraphicalObject *)v0)->GetProperties();
    v2 = (int)((class CDataObject *)v1)->GetByteProperty(1, 0);
    v3 = v2 & 0xff;
    if (!v3) {
        goto L00490707;
    }
L004906cc:
    v4 = this->f24;
    v5 = v4 >> 2;
    v6 = v3 - v5;
    if (v6 <= 0x1e) {
        goto L004906f1;
    }
L004906db:
    v0->fn_0048f4f0();
    ((class CDataObject *)v1)->SetProperty(1, (unsigned char)v6);
    return;
L004906f1:
    v0->fn_0048f4b0();
    ((class CDataObject *)v1)->SetProperty(1, (unsigned char)1);
L00490707:
    return;
}
