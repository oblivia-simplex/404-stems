// FUN_680707dc @ 0x680707dc (392 bytes)

int FUN_680707dc(int param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  undefined1 auStack_4c0 [520];
  uint uStack_2b8;
  short sStack_48;
  short sStack_46;
  short sStack_44;
  short sStack_42;
  short sStack_40;
  short sStack_3e;
  short sStack_3c;
  short sStack_3a;
  short sStack_38;
  short sStack_36;
  short sStack_34;
  short sStack_32;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  short sStack_28;
  short sStack_26;
  short sStack_24;
  short sStack_22;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  undefined2 uStack_18;
  short sStack_16;
  short sStack_14;
  
  iVar1 = FUN_6807531e(auStack_4c0,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_6806e1b0(auStack_4c0,0);
    if (iVar1 == 0) {
      if ((uStack_2b8 & 1) == 0) {
        if ((((int)(uStack_2b8 << 0x1b) < 0) && (iVar1 = FUN_68072e4e(auStack_4c0), iVar1 != 0)) ||
           (iVar1 = FUN_680619bc(auStack_4c0), iVar1 != 0)) {
          iVar1 = 0x13;
        }
        else {
          iVar1 = func_0x68075e4e(auStack_4c0,&sStack_48);
          if (iVar1 == 0) {
            if (*param_3 != -1) {
              sStack_48 = *param_3;
            }
            if (param_3[1] != -1) {
              sStack_46 = param_3[1];
            }
            if (param_3[2] != -1) {
              sStack_44 = param_3[2];
            }
            if (param_3[3] != -1) {
              sStack_42 = param_3[3];
            }
            if (param_3[4] != -1) {
              sStack_40 = param_3[4];
            }
            if (param_3[5] != -1) {
              sStack_3e = param_3[5];
            }
            if (param_3[6] != -1) {
              sStack_3c = param_3[6];
            }
            if (param_3[7] != -1) {
              sStack_38 = param_3[8];
              sStack_3a = param_3[7];
            }
            if (param_3[9] != -1) {
              sStack_36 = param_3[9];
            }
            if (param_3[10] != -1) {
              sStack_34 = param_3[10];
            }
            if (param_3[0xb] != -1) {
              sStack_32 = param_3[0xb];
            }
            if (param_3[0xc] != -1) {
              sStack_30 = param_3[0xc];
            }
            if (param_3[0xd] != -1) {
              sStack_2e = param_3[0xd];
            }
            if (param_3[0xe] != -1) {
              sStack_2c = param_3[0xe];
            }
            if (param_3[0xf] != -1) {
              sStack_2a = param_3[0xf];
            }
            if (param_3[0x10] != -1) {
              sStack_26 = param_3[0x11];
              sStack_28 = param_3[0x10];
            }
            if (param_3[0x12] != -1) {
              sStack_24 = param_3[0x12];
            }
            if (param_3[0x13] != -1) {
              sStack_22 = param_3[0x13];
            }
            if (param_3[0x14] != -1) {
              sStack_20 = param_3[0x14];
            }
            if (param_3[0x15] != -1) {
              sStack_1e = param_3[0x15];
            }
            if (param_3[0x16] != -1) {
              sStack_1c = param_3[0x16];
            }
            if (param_3[0x17] != -1) {
              sStack_1a = param_3[0x17];
            }
            uStack_18 = 0;
            if (param_3[0x19] != -1) {
              sStack_14 = param_3[0x1a];
              sStack_16 = param_3[0x19];
            }
            iVar1 = FUN_68075fdc(&sStack_48,auStack_4c0);
            if (iVar1 == 0) {
              if (*(char *)(param_1 + 0x2d) == '\x03') {
                iVar1 = FUN_68076faa(auStack_4c0,0);
              }
              else {
                iVar1 = FUN_68075936();
              }
            }
          }
        }
      }
      else {
        iVar1 = 0xb;
      }
    }
    else {
      iVar1 = 0x31;
    }
  }
  return iVar1;
}

