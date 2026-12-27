// 0x004d1e80 MATCH flags=/O2 size=101
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern S2 *g_005d2aac;
extern "C" __declspec(dllimport) int __stdcall SetTimer(int, int, int, int);

int fn_004d1e80(S1 *p1)
{
    int v1;

    if (g_005d2aac == 0) {
        return 0;
    }
    if ((v1 = p1->f4) != 0x100) {
        if (v1 == 0x104) {
            goto L004d1ecf;
        }
        if (v1 != 0x201) {
            if ((v1 == 0x204) || ((v1 == 0x207) || (v1 == 0xa1) || (v1 == 0xa4)) || (v1 == 0xa7)) {
                goto L004d1ecf;
            }
            return 0;
        }
    }
L004d1ecf:
    SetTimer(g_005d2aac->f20, 2, 0xa, 0);
    return 1;
}
