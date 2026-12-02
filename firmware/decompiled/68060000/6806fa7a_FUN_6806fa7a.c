// FUN_6806fa7a @ 0x6806fa7a (326 bytes)

int FUN_6806fa7a(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_488 [520];
  int iStack_280;
  
  iVar1 = FUN_6807b996(param_2,&DAT_6806ea98,1,0,1);
  if (((iVar1 != 0) && (iVar1 = FUN_6807b996(param_2,0x6806fe98,1,0,1), iVar1 != 0)) ||
     (iVar1 = FUN_6807b996(param_2,0x6806fe9c,1,1,1), iVar1 != 0)) {
    iVar1 = FUN_6807b892(param_2,1);
    if ((iVar1 == 2) && (iVar1 = FUN_6807b996(param_2,&DAT_6806ee8c,1,1,1), iVar1 == 0)) {
      iVar1 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
      *(int *)(*(int *)(param_1 + 0xaa06c) + 4) = iVar1 + -0x41;
      return 0;
    }
    iVar1 = FUN_6807b892(param_2,1);
    if (((iVar1 != 3) || (iVar1 = FUN_6807b996(param_2,&DAT_6806ee8c,1,1,1), iVar1 != 0)) ||
       ((iVar1 = FUN_6807b996(param_2,0x6806fea0,1,2,1), iVar1 != 0 &&
        (iVar1 = FUN_6807b996(param_2,0x6806fe98,1,2,1), iVar1 != 0)))) {
      iVar1 = FUN_6807b996(param_2,&DAT_6806ee8c,1,1,1);
      if (iVar1 == 0) {
        FUN_6807b7e8(param_2,2);
        iVar1 = FUN_6807b996(param_2,0x6806fea0,1,0,1);
        if (((iVar1 != 0) && (iVar1 = FUN_6807b996(param_2,0x6806fe98,1,0,1), iVar1 != 0)) &&
           (iVar1 = FUN_6807b996(param_2,0x6806fe9c,1,0,1), iVar1 != 0)) {
          return 10;
        }
      }
      iVar1 = FUN_6807531e(auStack_488,param_1,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (-1 < iStack_280 << 0x1b) {
        return 0x14;
      }
      iVar1 = FUN_6806e1b0(auStack_488,0);
      if (iVar1 != 0) {
        return 0x31;
      }
      goto LAB_6806fb52;
    }
  }
  iVar1 = FUN_680754b2(param_1,auStack_488);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_6806fb52:
  iVar1 = FUN_6807985c(param_1,auStack_488);
  return iVar1;
}

