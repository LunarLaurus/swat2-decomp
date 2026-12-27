// 0x0041e920 MATCH flags=/O2 size=123
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: void Dispose(void); class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int fn_0041e330(void); void fn_0041e920(void); };
struct S2 { int unk0[273]; S3 *f444; int fn_005085d0(S3 *); };
struct S3 { int fn_00442910(void); };
extern S2 *g_005d2fa0;

void S1::fn_0041e920(void)
{
    int v0;

    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    if (g_005d2fa0->f444) {
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x52, 0) != 0) {
            goto L0041e992;
        }
        g_005d2fa0->fn_005085d0(g_005d2fa0->f444);
        g_005d2fa0->f444->fn_00442910();
        ((class CGraphicalObject *)g_005d2fa0->f444)->Dispose();
        g_005d2fa0->f444 = 0;
        return;
    }
L0041e992:
    this->fn_0041e330();
}
