// FUN_680110f6 @ 0x680110f6 (60 bytes)

void FUN_680110f6(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x100 + -0x7f497c24;
  uVar1 = *(ushort *)(param_1 * 2 + -0x7f4ebd94);
  uVar2 = (ushort)(1 << (param_3 & 0xff)) | *(ushort *)(iVar3 + param_2 * 2);
  *(ushort *)(iVar3 + param_2 * 2) = uVar2;
  *(ushort *)(param_1 * 2 + -0x7f4ebd94) = uVar1 | uVar2;
  return;
}

