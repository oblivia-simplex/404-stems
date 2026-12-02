// FUN_68117770 @ 0x68117770 (340 bytes)

bool FUN_68117770(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (0x74 < param_2) {
    if (param_2 == 0x7e) {
      FUN_68084798(0x82e0d660,0xffffffff);
      return true;
    }
    if (param_2 != 0x7d) {
      if (param_2 == 0x75) {
        uVar1 = FUN_68087d80(param_1,0);
                    /* "Unsupported FILE" */
        FUN_68099ab0(s_Unsupported_FILE_8024052f,uVar1);
      }
      return param_2 == 0x75;
    }
    FUN_680cff98(0x82e0d660);
    return true;
  }
  if (param_2 == 9) {
    uVar1 = FUN_68087d80(param_1,0);
                    /* "Completed!" */
    pcVar2 = s_Completed__681178c8;
  }
  else {
    if (param_2 != 10) {
      return false;
    }
    if (*(int *)(param_1 + 0x1a90) != 2) {
      iVar3 = FUN_68088858(0x82e0e980);
      if (iVar3 == 0) {
        iVar3 = 0;
        bVar5 = false;
        do {
          iVar4 = FUN_6809ef98(0x82e01144,0xb,(int)(short)iVar3);
          iVar3 = iVar3 + 1;
          bVar5 = (bool)(bVar5 | iVar4 == 1);
        } while (iVar3 != 0xa0);
        iVar3 = *(int *)(param_1 + 0x1a90);
        if (iVar3 == 0 && !bVar5) {
          uVar1 = FUN_68088858(0x82e0e980);
          FUN_68084d90(0x82dfd314,10,uVar1);
          iVar3 = *(int *)(param_1 + 0x1a90);
        }
        if (iVar3 == 1) {
          uVar1 = FUN_68088858(0x82e0e980);
          FUN_68084d90(0x82dfd314,10,uVar1);
        }
        return true;
      }
      uVar1 = FUN_68087d80(param_1,0);
                    /* "Unsupported FILE" */
      FUN_68099ab0(s_Unsupported_FILE_8024052f,uVar1);
      return true;
    }
    uVar1 = FUN_68087d80(param_1,0);
                    /* "MULTIPAD ERROR" */
    pcVar2 = s_MULTIPAD_ERROR_681178d4;
  }
  FUN_68099ab0(pcVar2,uVar1);
  FUN_680a0058(1);
  return true;
}

