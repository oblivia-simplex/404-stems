// FUN_6805f6b0 @ 0x6805f6b0 (158 bytes)

undefined4 FUN_6805f6b0(char *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = 0;
  uVar3 = 0;
  if ((param_1 == (char *)0x0) || (param_2 == (undefined4 *)0x0)) {
    uVar4 = 1;
  }
  else {
    *param_2 = 1;
    if (((*param_1 != -0x15) || (param_1[1] != 'v')) || (param_1[2] != -0x70)) {
      *param_2 = 0;
    }
    if ((param_1[0x1fe] != 'U') || (param_1[0x1ff] != -0x56)) {
      *param_2 = 0;
    }
    uStack_20 = param_3;
    uStack_1c = param_4;
    FUN_6807f456(&uStack_20,param_1 + 3,8);
                    /* "EXFAT   " */
    iVar2 = FUN_6807f4c6(&uStack_20,s_EXFAT_6805fae8,8);
    if (iVar2 != 0) {
      *param_2 = 0;
    }
    do {
      if (param_1[uVar3 + 0xb] != '\0') {
        *param_2 = 0;
        break;
      }
      uVar3 = uVar3 + 1 & 0xffff;
    } while (uVar3 < 0x35);
    if (*(short *)(param_1 + 0x68) != 0x100) {
      *param_2 = 0;
    }
    bVar1 = param_1[0x6c];
    if (3 < bVar1 - 9) {
      *param_2 = 0;
    }
    if ((int)(0x19 - (uint)bVar1) < (int)(uint)(byte)param_1[0x6d]) {
      *param_2 = 0;
    }
  }
  return uVar4;
}

