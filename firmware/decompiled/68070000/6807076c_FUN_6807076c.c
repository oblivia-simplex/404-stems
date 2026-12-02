// FUN_6807076c @ 0x6807076c (112 bytes)

int FUN_6807076c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_490 [520];
  int iStack_288;
  undefined1 *apuStack_18 [2];
  
  apuStack_18[0] = (undefined1 *)0x0;
  iVar1 = FUN_6807531e(auStack_490,param_1,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_6806e1b0(auStack_490,0);
  if (iVar1 != 0) {
    return 0x31;
  }
  apuStack_18[0] = (undefined1 *)0x0;
  if ((iStack_288 << 0x1b < 0) && (*(int *)(param_1 + 0xaa034) != 0)) {
    FUN_6806defa(auStack_490,apuStack_18);
LAB_680707c8:
    if (apuStack_18[0] != (undefined1 *)0x0) goto LAB_680707d4;
  }
  else if (*(int *)(param_1 + 0xaa030) != 0) {
    FUN_68061942(auStack_490,apuStack_18);
    goto LAB_680707c8;
  }
  apuStack_18[0] = auStack_490;
LAB_680707d4:
  iVar1 = func_0x68075e4e(apuStack_18[0],param_3);
  return iVar1;
}

