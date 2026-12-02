// FUN_68109c28 @ 0x68109c28 (74 bytes)

void FUN_68109c28(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_6809f9e0(0x2a);
  if ((char)param_1[0x69d] == '\0') {
    iVar3 = param_1[0x69b];
    if (iVar3 != iVar1) {
      param_1[0x69b] = iVar1;
    }
    iVar2 = FUN_6809f9e0(0x31);
    if (param_1[0x69c] == iVar2) {
      if (iVar3 == iVar1) {
        return;
      }
    }
    else {
      param_1[0x69c] = iVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x68109c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xcc))(param_1);
  return;
}

