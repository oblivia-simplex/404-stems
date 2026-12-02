// FUN_68065a6a @ 0x68065a6a (160 bytes)

int FUN_68065a6a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_538 [520];
  int local_330;
  int local_308;
  undefined1 auStack_c0 [136];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
  iVar1 = FUN_6806aa5c(param_1,param_2,auStack_2c,auStack_38);
  if (iVar1 == 0) {
    if ((*(char *)(param_1 + 0x2d) == '\x03') &&
       ((iVar1 = FUN_6807b8e2(auStack_38,&DAT_68065bc8), iVar1 == 0 ||
        (iVar1 = FUN_6807b8e2(auStack_38,&LAB_68065bcc), iVar1 == 0)))) {
      return 2;
    }
    uVar2 = FUN_6807b892(auStack_38,1);
    if (uVar2 < 0x100) {
      iVar1 = FUN_6806d6c8(auStack_c0,auStack_20,auStack_538,param_1,param_2,1);
      if (iVar1 != 0) {
        return iVar1;
      }
      if ((local_330 << 0x1b < 0) && (local_308 + uVar2 < 0x104)) {
        if (*(char *)(param_1 + 0x2d) != '\x03') {
          iVar1 = FUN_680613b6();
          return iVar1;
        }
        iVar1 = FUN_67fe7232(param_1,param_3,auStack_38,auStack_538,uVar2);
        return iVar1;
      }
    }
  }
  return 1;
}

