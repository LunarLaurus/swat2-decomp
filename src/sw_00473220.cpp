// 0x00473220 OPEN flags=/O2 /GX size=637
// OPEN: DIFFERENT size differs: the object's function "?fn_00473220@S1@@QAEHH@Z" is 592 bytes, declared 637; DISTANCE order=25 size=45 slots=0 regs_local=2 regs_eval=0 bytes=499
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[36]; int f90; int fn_00473220(int); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; int unk24; int f28; int unk2c; int f30; };
extern int g_00541d98;
extern int g_00541e20;
extern int g_0057a700;
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, S2 *);

int S1::fn_00473220(int p1)
{
    int v0;
    S2 loc52;

    loc52.f0 = 4;
    loc52.f4 = p1;
    loc52.f8 = 0;
    SendMessageA(this->f90, 0x1005, 0, &loc52);
    v0 = (int)((class CGraphicalObject *)loc52.f20)->GetProperties();
    fn_00527776();
    loc52.f30 = 0;
    loc52.f0 = 1;
    fn_00527800((int)&p1, (int)&g_0057a700, (int)((class CDataObject *)v0)->GetByteProperty(1, 0) & 0xff);
    loc52.f8 = 7;
    loc52.f14 = p1;
    SendMessageA(this->f90, 0x1006, 0, &loc52);
    fn_00527800((int)&p1, (int)&g_0057a700, (int)((class CDataObject *)v0)->GetByteProperty(0x26, 0) & 0xff);
    loc52.f8 = 8;
    loc52.f14 = p1;
    SendMessageA(this->f90, 0x1006, 0, &loc52);
    fn_00527800((int)&p1, (int)&g_0057a700, (int)((class CDataObject *)v0)->GetByteProperty(0x1d, 0) & 0xff);
    loc52.f8 = 9;
    loc52.f14 = p1;
    SendMessageA(this->f90, 0x1006, 0, &loc52);
    fn_00527800((int)&p1, (int)&g_0057a700, (int)((class CDataObject *)v0)->GetByteProperty(0x13, 0) & 0xff);
    loc52.f8 = 0xa;
    loc52.f14 = p1;
    SendMessageA(this->f90, 0x1006, 0, &loc52);
    fn_00527800((int)&p1, (int)&g_0057a700, (int)((class CDataObject *)v0)->GetByteProperty(0x14, 0) & 0xff);
    loc52.f8 = 0xb;
    loc52.f14 = p1;
    SendMessageA(this->f90, 0x1006, 0, &loc52);
    fn_00527800((int)&p1, (int)&g_0057a700, (int)((class CDataObject *)v0)->GetByteProperty(0x12, 0) & 0xff);
    loc52.f8 = 0xc;
    loc52.f14 = p1;
    SendMessageA(this->f90, 0x1006, 0, &loc52);
    fn_00527800((int)&p1, (int)&g_0057a700, (int)((class CDataObject *)v0)->GetByteProperty(0x15, 0) & 0xff);
    loc52.f8 = 0xd;
    loc52.f14 = p1;
    SendMessageA(this->f90, 0x1006, 0, &loc52);
    return fn_005275de();
}
