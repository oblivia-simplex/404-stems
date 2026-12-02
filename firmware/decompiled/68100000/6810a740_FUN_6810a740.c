// FUN_6810a740 @ 0x6810a740 (70 bytes)

void FUN_6810a740(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = FUN_68083478(0x82e02510);
  iVar4 = FUN_68086a78(uVar3,1,1);
  *(int *)(param_1 + 0x1c) = iVar4;
  if (iVar4 != 0) {
    FUN_68081e38(iVar4,0x23,1);
  }
  sVar1 = FUN_680854f8(3);
  sVar2 = sVar1;
  if (2 < sVar1) {
    sVar2 = 0;
  }
  if (sVar1 < 0) {
    sVar2 = 2;
  }
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(short *)(param_1 + 0x1a) = sVar2;
  *(undefined4 *)(param_1 + 8) = 5000;
  return;
}

