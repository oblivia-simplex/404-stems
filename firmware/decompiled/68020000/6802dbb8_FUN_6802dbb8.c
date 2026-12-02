// FUN_6802dbb8 @ 0x6802dbb8 (76 bytes)

undefined4 FUN_6802dbb8(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar2 = FUN_680c5978(param_1);
  if ((iVar2 != 0) && (iVar2 = FUN_680c5aa0(param_1,param_2), iVar2 != 0)) {
    iVar2 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x30);
    uVar1 = *(ushort *)(param_1 + 0x20);
    *(int *)(param_3 + 0xc) = iVar2;
    *(uint *)(param_3 + 8) = (uint)uVar1;
    *(undefined4 *)(param_3 + 4) = 2;
    iVar3 = iVar3 + iVar2;
    *(int *)(param_3 + 0x10) = iVar3;
    *(int *)(param_3 + 0x18) = iVar2;
    *(int *)(param_3 + 0x1c) = iVar3;
    return 1;
  }
  return 1;
}

