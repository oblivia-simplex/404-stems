// FUN_680ec390 @ 0x680ec390 (190 bytes)

undefined4 FUN_680ec390(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != 0) {
    return 0;
  }
  piVar1 = (int *)param_1[0x69b];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x90))(piVar1,param_3);
    return 0;
  }
  iVar2 = FUN_6809ef98(0x82e01144,0x42,0);
  if (param_1[0x69f] == 0) {
    if (param_3 < 0) {
      if (iVar2 < 1) goto LAB_680ec446;
      iVar2 = iVar2 + -1;
    }
    else {
      if (0x3e < iVar2) goto LAB_680ec446;
      iVar2 = iVar2 + 1;
    }
    FUN_680a2b80(0x82e01144,0x42,iVar2,0);
  }
  else {
    if (iVar2 < 0) {
      return 1;
    }
    if (param_3 < 0) {
      if (0 < iVar2) {
        iVar2 = iVar2 + 1;
        do {
          iVar4 = iVar2 + -2;
          iVar3 = FUN_68055eb8((int)(short)iVar4);
          if (iVar3 != 0) goto LAB_680ec434;
          iVar2 = iVar2 + -1;
        } while (1 < iVar2);
      }
    }
    else if (iVar2 < 0x3f) {
      iVar2 = iVar2 + -1;
      do {
        iVar4 = iVar2 + 2;
        iVar3 = FUN_68055eb8((int)(short)iVar4);
        if (iVar3 != 0) goto LAB_680ec434;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x3e);
    }
  }
LAB_680ec446:
  (**(code **)(*param_1 + 0xcc))(param_1);
  return 0;
LAB_680ec434:
  FUN_680a2b80(0x82e01144,0x42,iVar4,0);
  goto LAB_680ec446;
}

