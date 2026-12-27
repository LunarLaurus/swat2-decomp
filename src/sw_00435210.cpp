// 0x00435210 OPEN flags=/O2 size=170
// OPEN: DIFFERENT byte 46 (address 0x0043523e) differs; DISTANCE order=8 size=0 slots=0 regs_local=4 regs_eval=0 bytes=18
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S2 *f8; int fn_00435210(void); };
struct S2 { int fn_004433c0(void); };
extern int g_00541d94;
extern int g_00541d98;
int fn_00401810(int, int, int, S2 *);

int S1::fn_00435210(void)
{
    S2 *v0;
    S2 *v3;
    int v4;
    S2 *v6;
    S2 *v9;

    v0 = this->f8;
    v4 = fn_00401810(7, v0->fn_004433c0(), 0, v0);
    while (v4 != 0) {
        if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)v4)->GetProperties())->GetByteProperty(0x1b, 0)) {
            goto L00435269;
        }
        v3 = this->f8;
        v4 = fn_00401810(7, v3->fn_004433c0(), v4, v3);
    }
L00435269:
    if (v4 != 0) {
        return v4;
    }
    v6 = this->f8;
    v4 = fn_00401810(5, v6->fn_004433c0(), v4, v6);
    while (v4 != 0) {
        if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)v4)->GetProperties())->GetByteProperty(0x1b, 0)) {
            return v4;
        }
        v9 = this->f8;
        v4 = fn_00401810(5, v9->fn_004433c0(), v4, v9);
    }
    return v4;
}
