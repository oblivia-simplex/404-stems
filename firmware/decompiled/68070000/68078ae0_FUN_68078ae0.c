// FUN_68078ae0 @ 0x68078ae0 (120 bytes)

int FUN_68078ae0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 0xaa120) << 0x1e) < 0) {
    FUN_680787a8(param_1);
    iVar1 = (**(code **)(*(int *)(param_1 + 0xaa124) + 0xc))();
    FUN_680787a8(param_1);
    iVar2 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
    *(int *)(*(int *)(param_1 + 0xaa06c) + iVar2 * 4 + 0x10f8) = iVar1;
    if (iVar1 < 0) {
      return 0x2a;
    }
    *(undefined4 *)(param_1 + 0xaa120) = 1;
  }
  iVar1 = FUN_67ff889e(param_1,param_3);
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0xaa088) = *(uint *)(param_1 + 0xaa088) & 0xfffffffd;
    FUN_68078744(param_1);
    FUN_68078104(param_1);
  }
  return iVar1;
}

