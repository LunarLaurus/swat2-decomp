// 0x00425350 OPEN flags=/O2 size=193
// OPEN: DIFFERENT size differs: the object's function "?fn_00425350@S3@@QAEHXZ" is 208 bytes, declared 193 (if the 15 extra bytes are the file's own static init and exit code, declare behind=15 on the header line); DISTANCE order=29 size=15 slots=0 regs_local=10 regs_eval=13 bytes=161
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CSprite;
struct tagPOINT;
class __declspec(dllimport) CSprite { public: void GetPosition(struct tagPOINT *); };
struct S1 { int f0; int f4; int unk8[11]; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual char vf16(S1 *, int, int); };
struct S3 { int unk0; int unk4; int f8; int unkc[14]; int f44; int f48; int unk4c[13]; int f80; int f84; S5 *f88; int fn_00425350(void); };
struct S4 { int f0; int unk4; };
struct S5 { int unk0[16]; int f40; };
extern int g_00541ce4;
extern int g_00541ce8;

int S3::fn_00425350(void)
{
    int v0;
    int v1;
    int v2;
    S4 loc60;
    S1 loc52;

    ((class CSprite *)this->f8)->GetPosition((struct tagPOINT *)&loc60);
    v0 = g_00541ce8;
    ((int (*)(int, int, int, int, S1 *))v0)((int)this + 0xbc, (int)&loc60, 0x10, 0x10, &loc52);
    if (((char (__stdcall *)(S1 *, int, int))this->f88->f40)(&loc52, 0, 0)) {
        v1 = g_00541ce4;
        do {
            if (!((int (*)(S1 *))v1)(&loc52)) {
                goto L004253d2;
            }
        } while (((S2 *)((int)this + 0x88))->vf16(&loc52, 0, 0) != 0);
    }
L004253d2:
    if (loc52.f0 == this->f44) {
        v2 = this->f48;
        if (loc52.f4 == v2) {
            return v2;
        }
    }
    v2 = ((int (*)(int, S1 *, int, int, int))v0)((int)&loc60, &loc52, this->f80, this->f84, (int)this + 0x34);
    return v2;
}
