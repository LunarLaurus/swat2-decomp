// 0x004c12b0 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_004c12b0@S1@@QAEHXZ" is 160 bytes, declared 151 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=11 size=9 slots=0 regs_local=0 regs_eval=0 bytes=120
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { int unk0[251]; int f3ec; int unk3f0; int unk3f4; int f3f8; int f3fc; int fn_004c12b0(void); int fn_0050d180(void); };
struct S2 { int fn_00507390(int); };
extern int g_00541d98;
extern S2 *g_005d2fa0;

int S1::fn_004c12b0(void)
{
    int v0;
    int v1;

    v0 = this->fn_0050d180();
    if (!v0) {
        return v0;
    }
    if (!this->f3ec) {
        return v0;
    }
    if (!this->f3f8) {
        return v0;
    }
    if (!this->f3fc) {
        return v0;
    }
    v1 = g_005d2fa0->fn_00507390(0xa);
    if ((int)((class CDataObject *)this->f3f8)->GetByteProperty(0x41, 0)) {
        if (!(int)((class CDataObject *)this->f3f8)->GetByteProperty(0x18, 0)) {
            goto L004c1334;
        }
    }
    if (!(int)((class CDataObject *)this->f3fc)->GetByteProperty(0x41, 0)) {
        return v0;
    }
    if ((int)((class CDataObject *)this->f3fc)->GetByteProperty(0x18, 0) != 0) {
        return v0;
    }
L004c1334:
    ((class CDataObject *)v1)->SetProperty(2, (unsigned char)1);
    return v0;
}
