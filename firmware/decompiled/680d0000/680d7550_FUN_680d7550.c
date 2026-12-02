// FUN_680d7550 @ 0x680d7550 (62 bytes)

void FUN_680d7550(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_82e0e755;
  if ((uVar2 == 2) && (*(int *)(param_1 + 0x20dc) == 1)) {
    uVar1 = sys_get(&DAT_80591adc,9,0);
    FUN_68083390(param_1,uVar1,2);
  }
  *(uint *)(param_1 + 0x20dc) = uVar2;
  return;
}

