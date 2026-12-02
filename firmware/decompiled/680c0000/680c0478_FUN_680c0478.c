// FUN_680c0478 @ 0x680c0478 (208 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680c0478(int *param_1,uint param_2)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  
  if (-1 < *param_1) {
    uVar3 = param_1[0x222];
    FUN_680a4738(*param_1,param_2,0,0,0);
    if (-1 < extraout_r1) {
      iVar1 = FUN_67ffb9e8(param_1[0x227]);
      if (iVar1 == 0) {
        param_1[0x227] = 0;
      }
      FUN_681637e8(param_1[0x215]);
      FUN_68167be8(param_1[0x214]);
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
        param_2 = param_2 / uVar3;
        iVar1 = FUN_680bf908(param_1,param_2,0);
        if (iVar1 == 0) {
          iVar1 = FUN_6808aa78();
          iVar2 = param_2 * uVar3;
          param_1[0x22b] = iVar2;
          *(int *)(iVar1 + 0x1ea0) = iVar2;
          return 1;
        }
      }
    }
  }
  return 0;
}

