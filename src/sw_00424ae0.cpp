// 0x00424ae0 OPEN flags=/O2 /GX size=358
// OPEN: DIFFERENT size differs: the object's function "?fn_00424ae0@S2@@QAEXHHHHHHHHDDH@Z" is 304 bytes, declared 358; DISTANCE order=78 size=54 slots=0 regs_local=5 regs_eval=11 bytes=258
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int, int, int, int); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual char vf16(int, int, int); int fn_00408b30(void); };
struct S2 { int f0; int f4; int f8; int unkc[23]; unsigned char f68; unsigned char f69; unsigned char f6a; char unk6b; int f6c; int f70; int f74; int f78; unsigned char f7c; unsigned char f7d; short unk7e; int f80; int f84; int unk88[12]; unsigned char fb8; char unkb9; short unkba; int fbc; int fc0; int fc4; int fn_00424a00(int, int, int, int, int, int, int, int); void fn_00424ae0(int, int, int, int, int, int, int, int, char, char, int); };
extern int g_00543f20;
extern int g_00543f28;
int fn_004ce370(int, int, int, int);

void S2::fn_00424ae0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, char p9, char p10, int p11)
{
    S1 *v0;
    int v1;
    int v2;

    this->fn_00424a00(p1, p2, p3, p4, p5, p6, p7, p8);
    this->f68 = 0;
    this->f6c = p11;
    this->f7c = p10;
    this->f7d = p9;
    this->f80 = p6;
    this->f84 = p7;
    v0 = (S1 *)((int)this + 0x88);
    v0->fn_00408b30();
    this->fb8 = 0;
    this->fbc = p4;
    this->fc0 = p5;
    this->f0 = (int)&g_00543f28;
    this->f4 = (int)&g_00543f20;
    v1 = (int)((class CGraphicalObject *)this->f8)->GetProperties();
    this->f69 = (char)!((int)((class CDataObject *)v1)->GetByteProperty(0, 0) - 1);
    this->f6a = (char)!(int)((class CDataObject *)v1)->GetByteProperty(0, 0);
    v0->vf5((int)&p2, (int)&p4, this->f8, p6);
    if (this->f7c) {
        if (v0->vf16((int)&p2, 1, 0) != 1) {
            v2 = 0;
            goto L00424c04;
        }
        this->f7c = 0;
        v2 = 0;
        goto L00424c04;
    }
    v2 = 0;
L00424c04:
    this->fc4 = fn_004ce370(p2, p3, p4, p5);
    this->f70 = v2;
    this->f74 = v2;
    this->f78 = v2;
}
