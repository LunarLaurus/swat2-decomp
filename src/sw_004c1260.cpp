// 0x004c1260 OPEN flags=/O2 size=76
// OPEN: DIFFERENT size differs: the object's function "?fn_004c1260@S1@@QAEHH@Z" is 80 bytes, declared 76 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=10 size=4 slots=0 regs_local=6 regs_eval=0 bytes=32
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
struct S1 { int fn_0047ca90(int); int fn_004c1260(int); };
struct S2 { int fn_00507390(int); };
extern S2 *g_005d2fa0;
int fn_00404700(void);
int fn_004048b0(void);

int S1::fn_004c1260(int p1)
{
    int v0;
    int v1;
    int v2;

    v0 = g_005d2fa0->fn_00507390(0xa);
    switch (p1) {
    case 3:
        goto L004c1282;
    case 1:
        fn_00404700();
        v1 = 0;
        v2 = 1;
L004c1296:
        ((class CDataObject *)v0)->SetProperty(v1, (unsigned char)v2);
        return this->fn_0047ca90(p1);
    default:
        return this->fn_0047ca90(p1);
    }
L004c1282:
    fn_004048b0();
    v1 = 1;
    v2 = 1;
    goto L004c1296;
}
