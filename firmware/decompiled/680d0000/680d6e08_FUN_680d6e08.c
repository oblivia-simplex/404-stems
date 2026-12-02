// FUN_680d6e08 @ 0x680d6e08 (110 bytes)

undefined4 FUN_680d6e08(int param_1,ushort *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_3 < 1) {
    return 1;
  }
  param_3 = param_3 + 1;
  do {
    iVar1 = iRam80591680;
    uVar3 = uRam80591678 + 1;
    iVar2 = uRam80591678 * 2;
    uRam80591678 = uVar3;
    *(ushort *)(iRam80591680 + iVar2) = (ushort)(((uint)*param_2 << 0x18) >> 0x10) | *param_2 >> 8;
    if (0x95ff < uVar3) {
      uRam80591678 = 0;
      iVar2 = FUN_680a3478(*(undefined4 *)(param_1 + 0x470),iVar1,0x12c00);
      if (iVar2 < 0) {
        return 0;
      }
      *(int *)(param_1 + 0x44c) = *(int *)(param_1 + 0x44c) + 0x12c00;
    }
    param_3 = param_3 + -1;
    param_2 = param_2 + 1;
  } while (1 < param_3);
  return 1;
}

