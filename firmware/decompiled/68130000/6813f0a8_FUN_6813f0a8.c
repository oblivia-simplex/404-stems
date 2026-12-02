// FUN_6813f0a8 @ 0x6813f0a8 (250 bytes)

undefined4 FUN_6813f0a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [2];
  undefined1 auStack_1c [10];
  undefined1 auStack_12 [2];
  
  iVar1 = FUN_680a4708(*(undefined4 *)(param_1 + 0x14),auStack_20,0x10);
  if (iVar1 != 0x10) {
    return 0;
  }
  iVar1 = FUN_68086e88(auStack_20);
  if ((iVar1 != 1) || (iVar1 = FUN_68086e88(auStack_1e), iVar1 != 2)) {
    *(undefined1 *)(param_1 + 0x10) = 1;
    return 0;
  }
  iVar1 = func_0x68006120(auStack_1c);
  *(int *)(param_1 + 0x18) = iVar1;
  if (0x2c308 < iVar1 - 12000U) {
    return 0;
  }
  if (iVar1 < 48000) {
    if (iVar1 < 32000) {
      if (iVar1 == 16000) goto LAB_6813f16e;
      iVar3 = 0x5622;
    }
    else {
      if (iVar1 == 32000) goto LAB_6813f16e;
      iVar3 = 0xac44;
    }
  }
  else if (iVar1 < 96000) {
    if (iVar1 == 48000) goto LAB_6813f16e;
    iVar3 = 0x15888;
  }
  else {
    if ((iVar1 == 96000) || (iVar1 == 0x2ee00)) goto LAB_6813f16e;
    iVar3 = 0x2b110;
  }
  if (iVar1 != iVar3) {
    return 0;
  }
LAB_6813f16e:
  uVar2 = FUN_68086e88(auStack_12);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  iVar1 = FUN_68086e88(auStack_12);
  if ((((iVar1 != 0x10) && (iVar1 = FUN_68086e88(auStack_12), iVar1 != 8)) &&
      (iVar1 = FUN_68086e88(auStack_12), iVar1 != 0x18)) &&
     (iVar1 = FUN_68086e88(auStack_12), iVar1 != 0x20)) {
    return 0;
  }
  return 1;
}

