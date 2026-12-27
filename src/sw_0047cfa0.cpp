// 0x0047cfa0 MATCH flags=/O2 size=101
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[27]; int f6c; void fn_0047cfa0(int); };
struct S2 { int unk0[58]; S3 *fe8; };
struct S3 { int unk0[190]; S5 *f2f8; };
struct S4 { int unk0[114]; int f1c8; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00448de0(int, int); int fn_00448f70(int, int); };
extern S4 *g_005d2fa0;
S2 *fn_005027a0(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S1::fn_0047cfa0(int p1)
{
    S3 *v1;

    if (g_005d2fa0->f1c8) {
        if (p1 == this->f6c) {
            return;
        }
        this->f6c = p1;
        InvalidateRect((v1 = fn_005027a0()->fe8)->f2f8->f20, 0, 0);
        v1->f2f8->fn_00448de0(0xdd, 1);
        v1->f2f8->fn_00448f70(0xdd, 1);
    }
}
