// FUN_68096bf0 @ 0x68096bf0 (86 bytes)

undefined4 FUN_68096bf0(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_28;
  undefined4 local_24;
  byte local_b;
  
  if ((param_1 < 0x401) && (iVar1 = *(int *)(param_1 * 4 + -0x7f4a0c4c), iVar1 != 0)) {
    uVar2 = FUN_67ffa52c(iVar1,&local_28);
    uVar3 = 0x41ff;
    if (-1 < (int)((uint)local_b << 0x1b)) {
      uVar3 = 0x81ff;
    }
    if ((local_b & 7) != 0) {
      uVar3 = uVar3 & 0xffffff6d;
    }
    *(undefined4 *)(param_2 + 8) = local_28;
    *(uint *)(param_2 + 4) = uVar3;
    *(undefined4 *)(param_2 + 0xc) = local_24;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    return uVar2;
  }
  return 0xffffffff;
}

