// FUN_680c0598 @ 0x680c0598 (180 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680c0598(int *param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (-1 < *param_1) {
    FUN_680a4738(*param_1,param_2,0,0,0);
    if (-1 < extraout_r1) {
      iVar1 = FUN_67ffb9e8(param_1[0x227]);
      if (iVar1 == 0) {
        param_1[0x227] = 0;
      }
      FUN_681637e8(param_1[0x215]);
      FUN_68167be8(param_1[0x214]);
      uVar2 = 0;
      param_1[0x21a] = 0;
      iVar1 = *param_1;
      param_1[0x21b] = 0;
      param_1[0x22e] = 0;
      FUN_68167c00(param_1[0x214]);
      FUN_68163808(param_1[0x215]);
      FUN_68167d78(param_1[0x216]);
      param_1[0x22c] = 0;
      param_1[0x229] = 0;
      param_1[0x22a] = 0;
      param_1[0x217] = ram0x8023329c;
      param_1[0x218] = _DAT_802332a0;
      iVar1 = FUN_680063a0(iVar1);
      param_1[0x227] = iVar1;
      if (iVar1 != 0) {
        param_1[0x205] = 0;
        param_1[0x22b] = 0;
        iVar1 = FUN_6808aa78();
        *(undefined4 *)(iVar1 + 0x1ea0) = 0;
        FUN_680c0478(param_1,0);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

