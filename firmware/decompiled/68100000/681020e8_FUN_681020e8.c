// FUN_681020e8 @ 0x681020e8 (120 bytes)

undefined4 FUN_681020e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x1a64);
  if (iRam82dfd304 == -1) {
    iVar1 = 1;
  }
  else {
    iVar1 = *piVar3 + 1;
  }
  *piVar3 = iVar1;
  FUN_680962c8(0x82dfd2fc,500);
  FUN_680962b0(0x82dfd2fc);
  FUN_680962c0(0x82dfd2fc);
  if ((*(int *)(param_1 + 0x1a64) < 4) && (iVar1 = FUN_6809f9e0(0x2a), iVar1 == 0)) {
    return 0;
  }
  func_0x6801d980();
  *piVar3 = 0;
  uVar2 = FUN_68087d80(param_1,1);
                    /* "STOP PADs" */
  FUN_68099ab0(s_STOP_PADs_68102160,uVar2);
  return 1;
}

