// FUN_68075666 @ 0x68075666 (182 bytes)

int FUN_68075666(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 10;
  }
  cVar1 = *(char *)(param_1 + 0x2d);
  if ((cVar1 == '\0') || (cVar1 == '\x01')) {
    iVar3 = FUN_680754c0(param_1,*(int *)(param_1 + 0x40),
                         *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40),0,0,0);
  }
  else if (cVar1 == '\x02') {
    iVar3 = FUN_680754c0(param_1,(*(int *)(param_1 + 0x1c) + -2 << *(sbyte *)(param_1 + 0x2f)) +
                                 *(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0xc),0,0,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_6807e10c(param_1);
  }
  else {
    if (cVar1 != '\x03') {
      return 7;
    }
    iVar3 = FUN_680754c0(param_1,(*(int *)(param_1 + 0x1c) + -2 << *(sbyte *)(param_1 + 0x2f)) +
                                 *(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0xc),0,0,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_6807e10c(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_680773a6(param_1);
  }
  uVar2 = DAT_680759bc;
  if (iVar3 == 0) {
    FUN_680786c8();
    if (*(char *)(param_1 + 0x2d) != '\x03') {
                    /* "NO NAME    " */
      iVar3 = FUN_67ff8474(param_1,s_NO_NAME_680759c0);
    }
    FUN_68078700(uVar2);
  }
  return iVar3;
}

