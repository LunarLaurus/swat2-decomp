// 0x00450680 OPEN flags=/O2 size=157
// OPEN: DIFFERENT byte 72 (address 0x004506c8) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=2 bytes=7
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S1 *f4; };
struct S2 { void fn_00450680(S3 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; };
struct S4 { int f0; int f4; int f8; int fc; };
extern int g_00541e5c;
extern int g_005d20ac;
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S4 *, S1 *);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S4 *, int, int);

void S2::fn_00450680(S3 *p1)
{
    S1 *v3;
    S1 *v1;
    char v4;
    S1 *v2;
    int v0;
    S4 loc16;

    loc16.f0 = 0xf3;
    loc16.f4 = 0xfd;
    loc16.f8 = 0xf8;
    for (loc16.fc = 0x108, v0 = 1;;) {
        if (v0 <= g_005d20ac) {
            v3 = (S1 *)((int)this + 0x108);
            v2 = v3;
            if (v3 != 0) {
                FillRect(p1->f4, &loc16, v2);
            } else {
                v1 = (S1 *)(this + 0x108);
                FillRect(p1->f4, &loc16, v1->f4);
            }
        } else {
            if (!(v2 = (S1 *)((int)this + 0x100))) {
                v4 = p1->f4;
            } else {
                v2 = v2->f4;
            }
            FillRect(p1->f4, &loc16, v2);
        }
        OffsetRect(&loc16, 0xb, 0);
        if (++v0 >= 0x10) {
            break;
        }
    }
}
