// FUN_6815b750 @ 0x6815b750 (88 bytes)

void FUN_6815b750(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*(int *)(param_1 + 0xbd4) + 8))
            (param_1 + 0xbd4,*param_2,param_2[1],param_2[2],param_2[3]);
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar2 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x39c + iVar2 * 4);
      if ((iVar3 != 0) && (iVar1 = FUN_6809b818(iVar3 + 4,param_2), iVar1 != 0)) {
        FUN_68095ad8(iVar3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  return;
}

