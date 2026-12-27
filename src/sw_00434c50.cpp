// 0x00434c50 OPEN flags=/O2 size=648
// OPEN: DIFFERENT size differs: the object's function "?fn_00434c50@S1@@QAEHXZ" is 736 bytes, declared 648 (if the 88 extra bytes are the file's own static init and exit code, declare behind=88 on the header line); DISTANCE order=270 size=88 slots=4 regs_local=3 regs_eval=0 bytes=418
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int unk8; S2 *fc; int fn_00434c50(void); S2 *fn_004358a0(int, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
extern unsigned char g_00434ed8[];
extern int g_00541d24;
extern int g_00541d94;
S1 *fn_005272b0(int);

int S1::fn_00434c50(void)
{
    int v0;
    int v1;
    S1 *v2;
    S2 *v3;
    int v4;

    ((int (*)(void))g_00541d94)();
    v0 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)((v0 & 0xffff) - 0xd) > 124) {
        v4 = (v0 & 0xffff) - 0xd;
        v2 = this;
        return v4;
    }
    switch (v0 & 0xffff) {
    case 0xd:
        goto L00434c9f;
    case 0xe:
        v1 = 0x3567;
        goto L00434dea;
    case 0xf:
        v1 = 0x3591;
        goto L00434dea;
    case 0x10:
        v1 = 0x35ba;
        goto L00434dea;
    case 0x11:
        v1 = 0x35e4;
        goto L00434dea;
    case 0x12:
        v1 = 0x360e;
        goto L00434dea;
    case 0x13:
        v1 = 0x33e5;
        goto L00434dea;
    case 0x14:
        v1 = 0x340e;
        goto L00434dea;
    case 0x15:
        v1 = 0x2b30;
        goto L00434dea;
    case 0x16:
        v1 = 0x3438;
        goto L00434dea;
    case 0x17:
        v1 = 0x3461;
        goto L00434dea;
    case 0x18:
        v1 = 0x348a;
        goto L00434dea;
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x24:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x64:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x84:
    case 0x85:
    case 0x86:
    case 0x87:
    case 0x88:
        v4 = (v0 & 0xffff) - 0xd;
        v2 = this;
        return v4;
    case 0x1d:
        v1 = 0x2cfc;
        goto L00434dea;
    case 0x1e:
        v1 = 0x2d05;
        goto L00434dea;
    case 0x1f:
        v1 = 0x2d0e;
        goto L00434dea;
    case 0x20:
        v1 = 0x2d17;
        goto L00434dea;
    case 0x21:
        v1 = 0x2d20;
        goto L00434dea;
    case 0x22:
        v1 = 0x2d29;
        goto L00434dea;
    case 0x23:
        v1 = 0x2d32;
        goto L00434dea;
    case 0x25:
        v1 = 0x2d58;
        goto L00434dea;
    case 0x26:
        v1 = 0x2c31;
        goto L00434dea;
    case 0x27:
        v1 = 0x2c3a;
        goto L00434dea;
    case 0x28:
        v1 = 0x2c43;
        goto L00434dea;
    case 0x29:
        v1 = 0x2c4c;
        goto L00434dea;
    case 0x2a:
        v1 = 0x2c55;
        goto L00434dea;
    case 0x2b:
        v1 = 0x2c5e;
        goto L00434dea;
    case 0x2c:
        v1 = 0x2c67;
        goto L00434dea;
    case 0x2d:
        v1 = 0x2c70;
        goto L00434dea;
    case 0x2e:
        v1 = 0x2c79;
        goto L00434dea;
    case 0x2f:
        v1 = 0x2c82;
        goto L00434dea;
    case 0x30:
        v1 = 0x2c8b;
        goto L00434dea;
    case 0x31:
        v1 = 0x2c9b;
        goto L00434dea;
    case 0x32:
        v1 = 0x2cab;
        goto L00434dea;
    case 0x33:
        v1 = 0x2cc5;
        goto L00434dea;
    case 0x34:
        v1 = 0x2cb4;
        goto L00434dea;
    case 0x35:
        v1 = 0x2ccd;
        goto L00434dea;
    case 0x36:
        v1 = 0x2cdb;
        goto L00434dea;
    case 0x37:
        v1 = 0x2cee;
L00434dea:
        v2 = fn_005272b0(0x24);
        if (!v2) {
            v3 = 0;
L00434e14:
            this->fc = v3;
            v4 = v3->vf5();
            return v4;
        }
        v3 = v2->fn_004358a0(this->f4, v1);
        goto L00434e14;
    case 0x89:
        v1 = 0x28c7;
        goto L00434dea;
    }
L00434c9f:
    v1 = 0x353e;
    goto L00434dea;
}
