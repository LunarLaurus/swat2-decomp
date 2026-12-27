// 0x004c12b0 MATCH flags=/O2 size=151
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

L004c12b0:
    v0 = this->fn_0050d180();
    if (!v0) {
        goto L004c1340;
    }
L004c12c1:
    if (!this->f3ec) {
        goto L004c1340;
    }
L004c12cb:
    if (!this->f3f8) {
        goto L004c1340;
    }
L004c12d5:
    if (!this->f3fc) {
        goto L004c1340;
    }
L004c12df:
    v1 = g_005d2fa0->fn_00507390(0xa);
    if (!(int)((class CDataObject *)this->f3f8)->GetByteProperty(0x41, 0)) {
        goto L004c1314;
    }
L004c1304:
    if (!(int)((class CDataObject *)this->f3f8)->GetByteProperty(0x18, 0)) {
        goto L004c1334;
    }
L004c1314:
    if (!(int)((class CDataObject *)this->f3fc)->GetByteProperty(0x41, 0)) {
        goto L004c1340;
    }
L004c1324:
    if ((int)((class CDataObject *)this->f3fc)->GetByteProperty(0x18, 0) != 0) {
        goto L004c1340;
    }
L004c1334:
    ((class CDataObject *)v1)->SetProperty(2, (unsigned char)1);
L004c1340:
    return v0;
}
