// FUN_680b3dd0 @ 0x680b3dd0 (70 bytes)

void FUN_680b3dd0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_4;
  if (param_4 < param_2) {
    iVar1 = param_2;
  }
  iVar3 = param_1[2];
  if (param_4 < param_2) {
    param_2 = param_4;
  }
  if ((iVar3 <= iVar1) && (iVar2 = param_1[4], param_2 <= iVar2)) {
    if (param_3 < param_1[3]) {
      return;
    }
    if (param_3 <= param_1[5]) {
      if (param_2 < iVar3) {
        param_2 = iVar3;
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x680b3e16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x160))(param_1,param_2,param_3,iVar1);
      return;
    }
  }
  return;
}

