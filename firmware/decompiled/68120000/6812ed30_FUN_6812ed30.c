// FUN_6812ed30 @ 0x6812ed30 (102 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6812ed30(int param_1,short *param_2)

{
  undefined4 uVar1;
  
  if (*param_2 == 2) {
    if (param_2[1] != 3) {
      return;
    }
    FUN_6812f468(param_1);
    FUN_6812e890(param_1,*(undefined4 *)(param_1 + 0x34));
    FUN_681300e0(param_1,*(undefined4 *)(param_1 + 0x34));
    func_0x681302e0(param_1,*(undefined4 *)(param_1 + 0x34));
    _DAT_802496f0 = 0xffff;
    uVar1 = FUN_680a8190(&DAT_82dffc88,0x34,0);
    *(undefined4 *)(param_1 + 0x1a84) = uVar1;
    uVar1 = FUN_680a8190(&DAT_82dffc88,0x35,0);
    *(undefined4 *)(param_1 + 0x1a88) = uVar1;
  }
  return;
}

