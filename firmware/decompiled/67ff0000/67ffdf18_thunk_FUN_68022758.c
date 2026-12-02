// thunk_FUN_68022758 @ 0x67ffdf18 (4 bytes)

int thunk_FUN_68022758(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_45c [512];
  char acStack_25c [512];
  char acStack_5c [20];
  undefined1 auStack_48 [29];
  byte bStack_2b;
  
  iVar1 = FUN_6809a84c();
  if (iVar1 != 0) {
    iVar2 = thunk_EXT_FUN_0000f562(auStack_45c);
    iVar3 = FUN_68084292(iVar1,acStack_25c);
    iVar4 = 0;
    if (iVar3 != 0) goto LAB_680227f8;
    do {
      if ((acStack_25c[0] != '.') && (acStack_5c[0] != '.')) {
        thunk_EXT_FUN_0000e680(auStack_45c,s__s_P_d__s__s_8023c4c9 + 7,param_1,acStack_5c);
        FUN_67ffa53c(auStack_45c,auStack_48);
        if ((int)((uint)bStack_2b << 0x1b) < 0) {
          iVar4 = FUN_68022758(auStack_45c);
          auStack_45c[iVar2] = 0;
          if (iVar4 != 0) goto LAB_680227f8;
        }
        else {
          iVar3 = FUN_67fe71d0(auStack_45c);
          if (iVar3 != 0) {
            FUN_6809a83c(iVar1);
            return iVar3;
          }
        }
      }
      iVar3 = FUN_68084292(iVar1,acStack_25c);
    } while (iVar3 == 0);
  }
  iVar4 = 0;
LAB_680227f8:
  FUN_6809a83c(iVar1);
  return iVar4;
}

