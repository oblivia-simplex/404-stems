// FUN_67fe68a8 @ 0x67fe68a8 (98 bytes)

void FUN_67fe68a8(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar1 = thunk_EXT_FUN_0000f562(param_2);
    iVar2 = FUN_680a8728(iVar1 + 1);
    iVar4 = 0;
    if (iVar2 != 0) {
      thunk_EXT_FUN_0000f64e(iVar2,param_2,iVar1);
      *(undefined1 *)(iVar2 + iVar1) = 0;
      iVar4 = iVar2;
    }
  }
  piVar3 = (int *)FUN_680a8728(0x34);
  *param_1 = piVar3;
  piVar3[8] = 0;
  piVar3[9] = 0;
  piVar3[10] = 0;
  piVar3[0xb] = 0;
  piVar3[0xc] = 1;
  *piVar3 = iVar4;
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = 0;
  piVar3[4] = 0;
  piVar3[5] = param_3;
  piVar3[6] = 0;
  piVar3[7] = 0;
  return;
}

