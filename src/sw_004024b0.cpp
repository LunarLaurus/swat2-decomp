// 0x004024b0 OPEN flags=/O2 size=128
// OPEN: DIFFERENT byte 10 (address 0x004024ba) differs; DISTANCE order=16 size=0 slots=0 regs_local=7 regs_eval=0 bytes=42
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { S2 *fn_00443000(void); };
struct S2 { int unk0; int f4; int f8; };
extern int g_00541d98;

int fn_004024b0(S1 *p1)
{
    int v0;
    int v1;

    if (p1->fn_00443000()->f8 <= 0) {
        return 0;
    }
    v0 = 0;
    do {
        v1 = (int)((class CGraphicalObject *)((int *)p1->fn_00443000()->f4)[v0])->GetProperties();
        if (v1) {
            if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 0) {
                goto L0040250b;
            }
            if ((int)((class CDataObject *)v1)->GetByteProperty(0x16, 0) != 0) {
                goto L0040250b;
            }
            if (!(int)((class CDataObject *)v1)->GetByteProperty(0x18, 0)) {
                return 1;
            }
        }
L0040250b:
        v0 = v0 + 1;
    } while (v0 < p1->fn_00443000()->f8);
    return 0;
}
