// 0x00440bd0 OPEN flags=/O2 size=334
// OPEN: DIFFERENT size differs: the object's function "?fn_00440bd0@@YADPAUS1@@@Z" is 304 bytes, declared 334; DISTANCE order=64 size=30 slots=0 regs_local=14 regs_eval=4 bytes=203
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGame;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[88]; int f160; int f164; char fn_0043f9e0(S1 *, S1 *); char fn_0043fe30(void); S1 *fn_00525000(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[164]; S1 *f44c; };
struct S3 { int fn_00512a40(S1 *, int, int, int, int, int); };
extern int g_00541d94;
extern int g_00541d98;
extern S2 *g_005d2fa0;
extern S3 *g_005d2fe0;
int fn_004062d0(S1 *, int);
int __stdcall fn_00527638(S1 *);
int __stdcall fn_0052764a(S1 *, int);

char fn_00440bd0(S1 *p1)
{
    S1 *v0;
    S2 *v1;
    int v2;
    unsigned char v4;
    S1 *v5;
    S1 *v6;
    S1 *v7;
    S1 *v8;
    int v9;
    S2 *v11;

    v0 = (S1 *)(int)((class CGraphicalObject *)p1)->GetProperties();
    v1 = g_005d2fa0;
    if (v1->f1b8) {
        v2 = ((class CGame *)v1)->IsPlayerHost();
    } else {
        v2 = 1;
    }
    if (!v2) {
        v4 = (char)v2;
    } else {
        v4 = p1->fn_0043fe30();
        if (!v4) {
        } else {
            v4 = (int)((class CDataObject *)v0)->GetByteProperty(0x18, 0);
            if (v4 != 0) {
            } else {
                v6 = (S1 *)(int)((class CGraphicalObject *)v5)->GetProperties();
                v7 = v5->fn_00525000();
                if (v7) {
                    v8 = (S1 *)(int)((class CGraphicalObject *)v7)->GetProperties();
                    v9 = 2;
                } else {
                    v8 = p1;
                    v9 = 1;
                }
                if (p1->f160 < (p1->f164 + v9)) {
                    goto L00440cf1;
                }
                v4 = p1->fn_0043f9e0(v6, v7 != 0 ? v8 : 0);
                if (!v4) {
                } else {
                    if ((int)((class CDataObject *)v6)->GetByteProperty(0, 0) == 2) {
                        ((class CDataObject *)v6)->SetProperty(0x2b, (unsigned char)1);
                    }
                    if ((int)((class CDataObject *)v6)->GetByteProperty(0, 0) == 1) {
                        if (fn_0052764a(p1, 0) == 0) {
                            fn_00527638(p1);
                        }
                    }
                    return fn_004062d0(v5, 0);
L00440cf1:
                    v11 = g_005d2fa0;
                    if (p1 != v11->f44c) {
                        v4 = (char)(int)v11;
                    } else {
                        v4 = (char)g_005d2fe0->fn_00512a40((S1 *)(int)((class CGraphicalObject *)p1)->GetProperties(), 0x2dd7, 1, 0, 0, 0);
                    }
                }
            }
        }
    }
    return v4;
}
