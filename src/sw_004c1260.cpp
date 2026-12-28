// 0x004c1260 MATCH flags=/O2 size=76
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
struct S1 { int fn_0047ca90(int); void fn_004c1260(int); };
struct S2 { int fn_00507390(int); };
extern S2 *g_005d2fa0;
int fn_00404700(void);
int fn_004048b0(void);

void S1::fn_004c1260(int p1)
{
    int v2 = g_005d2fa0->fn_00507390(0xa);

    switch (p1) {
    case 3:
        break;
    case 1:
        goto L004c128d;
    default:
        goto L004c129e;
    }
    fn_004048b0();
    ((class CDataObject *)v2)->SetProperty(1, 1);
    goto L004c129e;
L004c128d:
    fn_00404700();
    ((class CDataObject *)v2)->SetProperty(0, (unsigned char)1);
L004c129e:
    this->fn_0047ca90(p1);
}
