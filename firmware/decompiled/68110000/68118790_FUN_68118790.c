// FUN_68118790 @ 0x68118790 (132 bytes)

undefined4 FUN_68118790(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 10) {
    iVar2 = FUN_68088858(0x82e0e980);
    if (iVar2 == 0) {
      uVar1 = FUN_68088858(0x82e0e980);
      FUN_68084d90(0x82dfd314,10,uVar1);
      if (*(int *)(param_1 + 0x1a90) != 0) {
        FUN_680a0058(1);
        return 1;
      }
      return 1;
    }
  }
  else if (param_2 != 0x75) {
    if (param_2 == 0x76) {
      uVar1 = FUN_68087d80(param_1,0);
                    /* "FILE Error" */
      FUN_68099ab0(s_FILE_Error_68118814,uVar1);
      return 1;
    }
    return 0;
  }
  uVar1 = FUN_68087d80(param_1,0);
                    /* "Unsupported FILE" */
  FUN_68099ab0(s_Unsupported_FILE_8024052f,uVar1);
  return 1;
}

