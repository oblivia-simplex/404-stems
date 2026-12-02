// FUN_6807936a @ 0x6807936a (90 bytes)

undefined4 FUN_6807936a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_67ff86da();
  if (iVar1 == 0) {
    if ((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e) < 0) {
      iVar1 = FUN_67ff86f2(param_1);
      if (iVar1 != 0) {
        FUN_68078b68(param_1);
      }
      *(uint *)(param_1 + 0xaa088) = *(uint *)(param_1 + 0xaa088) & 0xfffffffd;
    }
  }
  else {
    iVar1 = FUN_67ff86f2(param_1);
    if (iVar1 != 0) {
      if ((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e) < 0) {
        FUN_68078b68(param_1);
      }
      uVar2 = FUN_68078cc8(param_1,0x60,0);
    }
  }
  return uVar2;
}

