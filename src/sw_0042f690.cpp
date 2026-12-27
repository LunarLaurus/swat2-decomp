// 0x0042f690 OPEN flags=/O2 size=124
// OPEN: DIFFERENT byte 19 (address 0x0042f6a3) differs; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=12
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; char fn_0042f690(void); };
struct S2 { int unk0[114]; int f1c8; };
extern int g_00541d94;
extern int g_00541d98;
extern S2 *g_005d2fa0;

char S1::fn_0042f690(void)
{
    int v0;

L0042f690:
    if (g_005d2fa0->f1c8 != 0) {
        goto L0042f706;
    }
L0042f6a4:
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->GetByteProperty(0, 0) != 0) {
        goto L0042f706;
    }
L0042f6c1:
    if (!this->f1c) {
        goto L0042f706;
    }
L0042f6c8:
    v0 = (int)((class CGraphicalObject *)this->f1c)->GetProperties();
    if (!v0) {
        goto L0042f706;
    }
L0042f6d0:
    if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
        goto L0042f700;
    }
L0042f6dc:
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x43, 0) != 0) {
        goto L0042f700;
    }
L0042f6e8:
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x16, 0) != 0) {
        goto L0042f700;
    }
L0042f6f4:
    if (!(int)((class CDataObject *)v0)->GetByteProperty(0x18, 0)) {
        goto L0042f706;
    }
L0042f700:
    return 1;
L0042f706:
    return 0;
}
