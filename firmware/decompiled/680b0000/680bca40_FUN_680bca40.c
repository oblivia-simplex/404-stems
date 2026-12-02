// FUN_680bca40 @ 0x680bca40 (596 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bca40(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined1 uStack_20;
  byte bStack_1f;
  byte bStack_1e;
  byte bStack_1d;
  undefined1 uStack_1c;
  byte bStack_1b;
  byte bStack_1a;
  byte bStack_19;
  undefined1 uStack_18;
  byte bStack_17;
  byte bStack_16;
  byte bStack_15;
  undefined1 uStack_14;
  byte bStack_13;
  byte bStack_12;
  byte bStack_11;
  
  if (iRam805921ec == 1) {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x28) = 2;
    if (*(char *)(param_1 + 0x2d) == '\0') {
      puVar2 = *(undefined4 **)(param_1 + 0x24);
      *(undefined4 *)*puVar2 = 0x1041f004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 4;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 0x12080004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 0x2001004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 0x6d000104;
      FUN_6809eeb0(*puVar2,4);
      *(undefined2 *)puVar2[1] = 0xf705;
      FUN_6809eeb0(puVar2[1],4);
      *(undefined1 *)(param_1 + 0x2d) = 1;
      FUN_68086860(param_1);
      return;
    }
  }
  else if (iRam805921ec == 0) {
    *(undefined1 *)(param_1 + 0x2d) = 0;
    if (*(char *)(param_1 + 0x2c) == '\0') {
      if (*(int *)(param_1 + 0x28) != 0) {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
        FUN_68086860(param_1);
        return;
      }
      pbVar1 = (byte *)func_0x6800dfb0();
      uStack_20 = 0;
      bStack_1f = *pbVar1 & 0xf;
      bStack_1e = pbVar1[2] & 0xf;
      uStack_1c = 0;
      bStack_1d = pbVar1[3] & 0xf;
      bStack_1b = *_DAT_802e7620 & 0xf;
      bStack_1a = _DAT_802e7620[2] & 0xf;
      bStack_19 = _DAT_802e7620[3] & 0xf;
      pbVar1 = (byte *)func_0x6800dfc0();
      uStack_18 = 0;
      bStack_17 = *pbVar1 & 0xf;
      bStack_16 = pbVar1[2] & 0xf;
      uStack_14 = 0;
      bStack_15 = pbVar1[3] & 0xf;
      bStack_13 = bRam6007ffc0 & 0xf;
      bStack_12 = bRam6007ffc2 & 0xf;
      bStack_11 = bRam6007ffc3 & 0xf;
      FUN_68091fb8(*(undefined4 *)(param_1 + 0x24),0x200,&uStack_20,0x10);
      *(undefined1 *)(param_1 + 0x2c) = 1;
      FUN_68086860(param_1);
      return;
    }
    if (cRam805921e9 == '\x01') {
      pbVar1 = (byte *)func_0x6800dfb0();
      uStack_20 = 0;
      bStack_1f = *pbVar1 & 0xf;
      bStack_1e = pbVar1[2] & 0xf;
      uStack_1c = 0;
      bStack_1d = pbVar1[3] & 0xf;
      bStack_1b = *_DAT_802e7620 & 0xf;
      bStack_1a = _DAT_802e7620[2] & 0xf;
      bStack_19 = _DAT_802e7620[3] & 0xf;
      pbVar1 = (byte *)func_0x6800dfc0();
      uStack_18 = 0;
      bStack_17 = *pbVar1 & 0xf;
      bStack_16 = pbVar1[2] & 0xf;
      uStack_14 = 0;
      bStack_15 = pbVar1[3] & 0xf;
      bStack_13 = bRam6007ffc0 & 0xf;
      bStack_12 = bRam6007ffc2 & 0xf;
      bStack_11 = bRam6007ffc3 & 0xf;
      FUN_68091fb8(*(undefined4 *)(param_1 + 0x24),0x200,&uStack_20,0x10);
      cRam805921e9 = '\0';
    }
  }
  FUN_68086860(param_1);
  return;
}

