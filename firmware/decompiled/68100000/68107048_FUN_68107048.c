// FUN_68107048 @ 0x68107048 (56 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68107048(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0x68107084;
  if (*(int *)(param_1 + 0x24) == 1) {
    uVar1 = 0x68107080;
  }
  uVar2 = 0x68107088;
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar2 = uVar1;
  }
  FUN_680885c8(_DAT_80249724,1,2,0x6810708c,uVar2);
  return;
}

