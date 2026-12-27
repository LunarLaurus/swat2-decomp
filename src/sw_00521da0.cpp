// 0x00521da0 OPEN flags=/O2 size=117
// OPEN: DIFFERENT size differs: the object's function "?fn_00521da0@S1@@QAEXH@Z" is 128 bytes, declared 117 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=15 size=11 slots=0 regs_local=0 regs_eval=6 bytes=85
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { void fn_00521da0(int); };

void S1::fn_00521da0(int p1)
{
    int v0;

    v0 = (int)((class CDataObject *)this)->GetByteProperty(0x32, 0);
    switch (p1) {
    case 2:
        goto L00521dc3;
    case 1:
        goto L00521deb;
    default:
        goto L00521e11;
    }
L00521dc3:
    switch (v0 & 0xff) {
    case 1:
        goto L00521dcb;
    case 0:
        goto L00521ddb;
    default:
        goto L00521e11;
    }
L00521dcb:
    ((class CDataObject *)this)->SetProperty(0x32, (unsigned char)3);
    return;
L00521ddb:
    ((class CDataObject *)this)->SetProperty(0x32, (unsigned char)2);
    return;
L00521deb:
    switch (v0 & 0xff) {
    case 2:
        goto L00521df5;
    case 0:
        goto L00521e05;
    default:
        goto L00521e11;
    }
L00521df5:
    ((class CDataObject *)this)->SetProperty(0x32, (unsigned char)3);
    return;
L00521e05:
    ((class CDataObject *)this)->SetProperty(0x32, (unsigned char)1);
L00521e11:
    ;
}
