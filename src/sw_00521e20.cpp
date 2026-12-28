// 0x00521e20 OPEN flags=/O2 size=111
// OPEN: DIFFERENT size differs: the object's function "?fn_00521e20@S1@@QAEXH@Z" is 96 bytes, declared 111; DISTANCE order=9 size=15 slots=0 regs_local=0 regs_eval=2 bytes=60
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { void fn_00521e20(int); };

void S1::fn_00521e20(int p1)
{
    class CDataObject *v1;
    int v0;

    v1 = (class CDataObject *)this;
    v0 = (int)v1->GetByteProperty(0x32, 0) & 0xff;
    switch (p1) {
    case 2:
        break;
    case 1:
        goto L00521e60;
    default:
        return;
    }
    switch (v0) {
    case 3:
        break;
    case 2:
        goto L00521e7f;
    default:
        goto L00521e8b;
    }
    v1->SetProperty(0x32, 1);
    return;
L00521e60:
    switch (v0) {
    case 3:
        break;
    case 1:
        goto L00521e7f;
    default:
        goto L00521e8b;
    }
    v1->SetProperty(0x32, (unsigned char)2);
    return;
L00521e7f:
    v1->SetProperty(0x32, (unsigned char)0);
L00521e8b:
    ;
}
