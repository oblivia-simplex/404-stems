// FUN_680788d8 @ 0x680788d8 (144 bytes)

undefined4 FUN_680788d8(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 0xaa120) & 1) == 0) {
    return 0x29;
  }
  if ((int)(*(uint *)(param_1 + 0xaa120) << 0x1e) < 0) {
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
  FUN_680787a8(param_1);
  iVar1 = (**(code **)(*(int *)(param_1 + 0xaa124) + 4))();
  iVar2 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
  *(int *)(*(int *)(param_1 + 0xaa06c) + iVar2 * 4 + 0x10f8) = iVar1;
  if (iVar1 < 0) {
    return 0x2a;
  }
  *(undefined4 *)(param_1 + 0xaa120) = 0;
  *(undefined4 *)(param_1 + 0xaa124) = 0;
  *(undefined4 *)(param_1 + 0xaa128) = 0;
  *(undefined4 *)(param_1 + 0xaa12c) = 0;
  return 0;
}

