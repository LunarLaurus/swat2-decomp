// 0x0047ade0 OPEN flags=/O2 size=178
// OPEN: DIFFERENT size differs: the object's function "?fn_0047ade0@S1@@QAEDXZ" is 192 bytes, declared 178 (if the 14 extra bytes are the file's own static init and exit code, declare behind=14 on the header line); DISTANCE order=34 size=14 slots=0 regs_local=1 regs_eval=0 bytes=89
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S4 *f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; char fn_0047ade0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
struct S4 { int fn_00479d10(int); int fn_00525520(int); };
extern int g_00541d98;
extern S3 *g_005d2fe0;

char S1::fn_0047ade0(void)
{
    int v0;
    S2 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    unsigned char v9;

    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    v9 = (int)((class CDataObject *)v0)->GetByteProperty(0x18, 0);
    if (v9 != 0) {
        return v9;
    }
    v2 = this->f18;
    v3 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
    v4 = v2->f24;
    v5 = v3 & 0xff;
    v6 = v4 >> 2;
    v7 = v5 - v6;
    if (v7 <= 0x64) {
        if (v7 <= 0) {
            this->f4->fn_00525520(v2->f1c);
            v7 = 0;
L0047ae7b:
            ((class CDataObject *)v0)->SetProperty(1, (unsigned char)v7);
            v9 = (char)this->vf9();
            return v9;
        }
        g_005d2fe0->fn_00512a40(v0, 0x2b0d, 1, 0, 1, 0);
        this->f4->fn_00479d10(0xff);
        goto L0047ae7b;
    }
    g_005d2fe0->fn_00512a40(v0, 0x2b0d, 1, 0, 1, 0);
    goto L0047ae7b;
}
