// FUN_6806efe8 @ 0x6806efe8 (352 bytes)

int FUN_6806efe8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_494;
  undefined1 auStack_490 [520];
  int local_288;
  
  local_494 = 0;
  iVar1 = FUN_6807b996(param_2,&DAT_6806ea98,1,0,1);
  if (((iVar1 != 0) && (iVar1 = FUN_6807b996(param_2,&DAT_6806ea9c,1,0,1), iVar1 != 0)) ||
     (iVar1 = FUN_6807b996(param_2,&DAT_6806eaa0,1,1,1), iVar1 != 0)) {
    iVar1 = FUN_6807b892(param_2,1);
    if ((iVar1 == 2) && (iVar1 = FUN_6807b996(param_2,&DAT_6806ee8c,1,1,1), iVar1 == 0)) {
      FUN_680798ba(param_1,auStack_490);
      goto LAB_6806f10a;
    }
    iVar1 = FUN_6807b892(param_2,1);
    if (((iVar1 != 3) || (iVar1 = FUN_6807b996(param_2,&DAT_6806ee8c,1,1,1), iVar1 != 0)) ||
       ((iVar1 = FUN_6807b996(param_2,&DAT_6806ea98,1,2,1), iVar1 != 0 &&
        (iVar1 = FUN_6807b996(param_2,&DAT_6806ea9c,1,2,1), iVar1 != 0)))) {
      iVar1 = FUN_6807b996(param_2,&DAT_6806ee8c,1,1,1);
      if ((iVar1 == 0) &&
         ((iVar1 = FUN_6807b996(param_2,&DAT_6806ea98,1,2,1), iVar1 == 0 ||
          (iVar1 = FUN_6807b996(param_2,&DAT_6806ea9c,1,2,1), iVar1 == 0)))) {
        FUN_6807b7e8(param_2,2);
      }
      iVar1 = FUN_6807531e(auStack_490,param_1,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (-1 < local_288 << 0x1b) {
        return 1;
      }
      goto LAB_6806f10a;
    }
  }
  iVar1 = FUN_680754b2(param_1,auStack_490);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_6806f10a:
  iVar1 = FUN_6806e1b0(auStack_490,&local_494);
  if (iVar1 == 0) {
    iVar1 = FUN_6806e126(param_1,auStack_490);
    if (iVar1 == 0) {
      iVar1 = 0x15;
    }
    else {
      *(undefined4 *)(iVar1 + 0x4dc) = local_494;
      iVar2 = FUN_68072ee6(param_1);
      if (iVar2 == 0) {
        iVar1 = 0x16;
      }
      else {
        *(int *)(iVar2 + 4) = iVar1;
        FUN_68072ecc();
        iVar1 = 0;
        *param_3 = iVar2;
      }
    }
  }
  else {
    iVar1 = 0x31;
  }
  return iVar1;
}

