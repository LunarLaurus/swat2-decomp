// 0x004194e0 OPEN flags=/O2 size=140
// OPEN: DIFFERENT size differs: the object's function "?fn_004194e0@S1@@QAEHXZ" is 144 bytes, declared 140 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=7 size=4 slots=0 regs_local=0 regs_eval=11 bytes=44
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int fn_004194e0(void); };
struct S2 { int unk0[16]; int f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; int fn_00521b00(int); };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[44]; int fd4; };
extern S4 *g_005d23ec;
int fn_00401000(int, int, S3 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S1::fn_004194e0(void)
{
    S2 *v0;
    int v1;
    S3 loc4;

    v0 = (S2 *)(int)((class CGraphicalObject *)this->f4)->GetProperties();
    v1 = v0->f5c;
    loc4.f0 = v1;
    if (v1) {
        if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 0x11) {
            goto L00419549;
        }
        v0->f5c = 0;
        v0->f40 = 0;
        g_005d23ec->fd4 = 0;
        InvalidateRect(g_005d23ec->f20, 0, 0);
        return v0->fn_00521b00(loc4.f0);
    }
L00419549:
    fn_00401000(this->f4, 0x11, &loc4);
    return v0->fn_00521b00(loc4.f0);
}
