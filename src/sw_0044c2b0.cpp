// 0x0044c2b0 OPEN flags=/O2 size=115
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c2b0@S1@@QAEHXZ" is 112 bytes, declared 115; DISTANCE order=3 size=3 slots=0 regs_local=0 regs_eval=0 bytes=22
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[30]; S3 *f78; int unk7c; int unk80; int unk84; int unk88; int unk8c; int unk90; int f94; int unk98; int unk9c; int unka0; int unka4; int unka8; int unkac; S4 *fb0; int fn_0044c2b0(void); };
struct S2 { int fn_0045cf10(void); int fn_0045cf70(int); };
struct S3 { int fn_00407b70(int); };
struct S4 { char fn_00448e30(int); };
extern S2 *g_005d23ec;
int fn_005278b4(void);

int S1::fn_0044c2b0(void)
{
    int v0;

    this->f78->fn_00407b70(0);
    v0 = g_005d23ec->fn_0045cf10();
    if (v0) {
        if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) == 0x23) {
            goto L0044c2e9;
        }
        g_005d23ec->fn_0045cf70(0);
    }
L0044c2e9:
    if (this->fb0->fn_00448e30(0xd2)) {
        this->f94 = 9;
        return fn_005278b4();
    }
    this->f94 = 0xd;
    return fn_005278b4();
}
