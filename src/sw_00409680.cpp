// 0x00409680 OPEN flags=/O2 size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_00409680@S1@@QAEXHHHH@Z" is 80 bytes, declared 134; DISTANCE order=28 size=54 slots=0 regs_local=2 regs_eval=0 bytes=63
typedef struct S1 S1;
class CSprite;
struct tagPOINT;
class __declspec(dllimport) CSprite { public: void GetPosition(struct tagPOINT *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8[11]; int f34; int f38; int unk3c; int unk40; int f44; int f48; unsigned char f4c; char unk4d; short unk4e; int f50; void fn_00409680(int, int, int, int); int fn_0043f0a0(int); };
extern int g_00542118;
int fn_0052762c(void);

void S1::fn_00409680(int p1, int p2, int p3, int p4)
{
    fn_0052762c();
    this->fn_0043f0a0(p1);
    this->f34 = p2;
    this->f44 = 1;
    this->f38 = p3;
    this->f50 = p4;
    this->f48 = 1;
    this->f4c = 0;
    ((class CSprite *)this->f4)->GetPosition((struct tagPOINT *)((int)this + 0x54));
    this->f0 = (int)&g_00542118;
}
