// 0x00401580 OPEN flags=/O2 size=121
// OPEN: DIFFERENT size differs: the object's function "?fn_00401580@@YAHPAUS1@@@Z" is 128 bytes, declared 121 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=12 size=7 slots=0 regs_local=0 regs_eval=0 bytes=28
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; };
extern int g_00541d98;

int fn_00401580(S1 *p1)
{
    int v2;
    int v0;

    if (p1->f8 > (v2 = 0)) {
        do {
            v0 = (int)((class CGraphicalObject *)((int *)p1->f4)[v2])->GetProperties();
            if (v0) {
                if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) != 2) {
                    goto L004015d9;
                } else if ((int)((class CDataObject *)v0)->GetByteProperty(0x16, 0) == 0) {
                    if ((int)((class CDataObject *)v0)->GetByteProperty(0x18, 0) != 0) {
                        goto L004015d9;
                    } else if (!(int)((class CDataObject *)v0)->GetByteProperty(0x40, 0)) {
                        return 1;
                    }
                }
            }
L004015d9:
            ;
        } while (++v2 < p1->f8);
        return v2;
    }
    return 0;
}
