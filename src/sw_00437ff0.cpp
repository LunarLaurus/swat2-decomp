// 0x00437ff0 OPEN flags=/O2 size=153
// OPEN: DIFFERENT size differs: the object's function "?fn_00437ff0@@YGXHH@Z" is 160 bytes, declared 153 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=5 size=7 slots=0 regs_local=0 regs_eval=0 bytes=110
// OPEN: tried: Reddington draft or search.
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
extern int g_00541d98;

void __stdcall fn_00437ff0(int p1, int p2)
{
    int v0;
    int v1;

    v0 = (int)((class CDataObject *)p1)->GetByteProperty(0x2b, 0);
    v1 = v0 & 0xff;
    if ((unsigned char)(int)((class CDataObject *)p1)->GetByteProperty(0x13, 0) > 3) {
        if ((unsigned int)p2 <= 3) {
            goto L00438039;
        }
        if (v1 != 0) {
            goto L00438039;
        }
        ((class CDataObject *)p1)->SetProperty(0x2b, (unsigned char)1);
        return;
    }
L00438039:
    if ((unsigned char)(int)((class CDataObject *)p1)->GetByteProperty(0x14, 0) < 3) {
        if ((unsigned int)p2 <= 3) {
            goto L00438061;
        }
        if (v1 != 0) {
            goto L00438061;
        }
        ((class CDataObject *)p1)->SetProperty(0x2b, (unsigned char)1);
        return;
    }
L00438061:
    if ((int)((class CDataObject *)p1)->GetByteProperty(0x2b, 0)) {
        if ((unsigned int)p2 >= 3) {
            goto L00438082;
        }
        if (!v1) {
            goto L00438082;
        }
        ((class CDataObject *)p1)->SetProperty(0x2b, (unsigned char)0);
    }
L00438082:
    ;
}
