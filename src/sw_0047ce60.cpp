// 0x0047ce60 MATCH flags=/O2 /GX size=297
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, const char *); };
struct S1 { int unk0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; S1 *fn_0047ce60(void); };
struct S2 { };
extern int g_00583f78;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00521840, 0x60 bytes, members and their offsets unknown
struct fn_00521840 : fn_00404670 { fn_00521840(int); char pad[0x60]; };

S1 *S1::fn_0047ce60(void)
{
    int v1;

    this->f6c = 0;
    this->f4 = 0x28cf;
    this->f8 = 0x28d0;
    this->fc = 0x28d1;
    this->f10 = 0x28d2;
    this->f14 = 0x28d3;
    this->f18 = 0x28d4;
    this->f1c = 0x28d5;
    this->f20 = 0x28d6;
    this->f24 = 0x28d7;
    this->f28 = 0x28d8;
    this->f2c = 0x28d9;
    this->f30 = 0x28da;
    this->f34 = 0x28db;
    this->f38 = 0x28dc;
    this->f3c = 0x28dd;
    this->f40 = 0x28de;
    this->f44 = 0x28df;
    this->f48 = 0x28e0;
    this->f4c = 0x28e1;
    this->f50 = 0x28e2;
    this->f54 = 0x28e3;
    this->f58 = 0x28e4;
    this->f5c = 0x28e5;
    this->f60 = 0x28e6;
    this->f64 = 0x28e7;
    this->f68 = 0x28e8;
    v1 = (int)new fn_00521840(0);
    this->f70 = v1;
    ((class CDataObject *)v1)->AssignProperty(2, (const char *)(int)&g_00583f78);
    return this;
}
