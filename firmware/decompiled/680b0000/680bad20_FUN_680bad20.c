// FUN_680bad20 @ 0x680bad20 (84 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bad20(int param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(char *)(param_1 + 0x1a7d) != '\0') {
    uStack_18 = 0x80;
    uStack_14 = 0x40;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_20);
    *(undefined1 *)(param_1 + 0x1a7d) = 0;
  }
  iVar1 = FUN_68093ee0(param_1);
  if (iVar1 == 0) {
    FUN_680ba9c0(param_1);
    _DAT_802496f0 = 0xffff;
  }
  return;
}

