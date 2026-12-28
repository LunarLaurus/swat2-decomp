// 0x0050af20 OPEN flags=/O2 size=573
// OPEN: DIFFERENT size differs: the object's function "?fn_0050af20@@YGXPAUS1@@H@Z" is 576 bytes, declared 573 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=43 size=3 slots=0 regs_local=2 regs_eval=11 bytes=440
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); void AssignProperty(int, unsigned long); void AssignProperty(int, unsigned short); unsigned char GetByteProperty(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; };
extern int g_00541a94;
extern int g_00541a9c;

void __stdcall fn_0050af20(S1 *p1, int p2)
{
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v13;
    int v14;
    int v15;
    int v17;
    int v18;
    int v19;

    v19 = 0;
    v2 = p1->f8;
    if (v2 > 0) {
        do {
            v3 = p1->f4;
            v4 = ((int *)v3)[v19];
            v5 = (int)((class CDataObject *)v4)->GetByteProperty(0x13, 0);
            v6 = v5 & 0xff;
            v7 = (int)((class CDataObject *)v4)->GetByteProperty(0x12, 0) & 0xff;
            v8 = (int)((class CDataObject *)v4)->GetByteProperty(0x14, 0) & 0xff;
            v9 = (int)((class CDataObject *)v4)->GetByteProperty(0x15, 0);
            v10 = v9 & 0xff;
            v11 = v8 + v6;
            v13 = v11 + v11 + 0xc;
            v14 = v13 - v7;
            v15 = v14 - v10;
            v18 = v15 / 6;
            v17 = v6 - v8;
            if (v18 < 1) {
                v18 = 1;
                goto L0050b00c;
            }
            if (v18 <= 5) {
                goto L0050b00c;
            }
            v18 = 5;
L0050b00c:
            ((class CDataObject *)v4)->AssignProperty(0x1d, (unsigned char)v18);
            ((class CDataObject *)v4)->AssignProperty(0x26, (unsigned char)((v17 + v17 + 0x12 - v10 + v7) / 6));
            ((class CDataObject *)v4)->AssignProperty(0x17, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x19, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x1a, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x1b, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x20, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x21, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x22, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x23, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x24, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x25, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x27, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x28, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x29, (unsigned short)0);
            ((class CDataObject *)v4)->AssignProperty(0x2a, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x2b, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x2c, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x2d, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x2f, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x30, (unsigned long)0);
            ((class CDataObject *)v4)->AssignProperty(0x31, (unsigned long)0);
            ((class CDataObject *)v4)->AssignProperty(0x33, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x34, (unsigned long)0);
            ((class CDataObject *)v4)->AssignProperty(0x35, (unsigned long)0);
            ((class CDataObject *)v4)->AssignProperty(0x36, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x37, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x39, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x3c, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x3d, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x3e, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x40, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x45, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x43, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x3c, (unsigned char)0);
            ((class CDataObject *)v4)->AssignProperty(0x42, (unsigned char)0);
            if (p2) {
                ((class CDataObject *)v4)->AssignProperty(0x41, (unsigned char)0);
            }
            v19 = v19 + 1;
        } while (v19 < v2);
    }
}
