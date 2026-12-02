// FUN_67fb072e @ 0x67fb072e (42 bytes)

void FUN_67fb072e(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  FUN_67fb0688(param_1,0);
  uVar1 = DAT_67fb07fc;
  *(undefined4 *)(iVar2 + 0x34) = DAT_67fb07fc;
  *(undefined4 *)(iVar2 + 0x38) = uVar1;
  *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) & 0xffffffdf;
  *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) | 0x10;
  *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 0x10;
  return;
}

