// FUN_68039a88 @ 0x68039a88 (116 bytes)

void FUN_68039a88(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(short *)((int)param_1 + 0x72) < 0) {
    return;
  }
  iVar4 = param_1[0x16];
  param_2 = iVar4 + param_2;
  iVar2 = param_1[0x18];
  iVar1 = param_1[0x17];
  iVar3 = param_2;
  if (iVar2 < param_2) {
    iVar3 = iVar1;
  }
  if (param_2 < iVar1) {
    iVar3 = iVar2;
  }
  if (iVar3 <= iVar2) {
    iVar2 = iVar3;
  }
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  if (iVar3 < iVar1) {
    iVar2 = iVar1;
  }
  FUN_6815bdc8(param_1[0x1b],param_1 + 0x1c,iVar2);
  iVar2 = FUN_6815bdb8(param_1[0x1b],param_1 + 0x1c);
  param_1[0x16] = iVar2;
  (**(code **)(*param_1 + 0x68))(param_1,iVar2);
  if (param_1[0x16] == iVar4) {
    return;
  }
  *(undefined1 *)((int)param_1 + 0x39) = 1;
                    /* WARNING: Could not recover jumptable at 0x68039afa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x84))(param_1);
  return;
}

