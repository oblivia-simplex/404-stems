// FUN_6807985c @ 0x6807985c (94 bytes)

undefined4 FUN_6807985c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 == 0) {
    uVar3 = 10;
  }
  else if ((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e) < 0) {
    iVar1 = DAT_68079940 + 0x30;
    FUN_680786c8();
    iVar2 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
    *(int *)(*(int *)(param_1 + 0xaa06c) + 4) = iVar2 + -0x41;
    thunk_EXT_FUN_0000f75c((iVar2 + -0x41) * 0x478 + 8 + *(int *)(param_1 + 0xaa06c),param_2,0x478);
    FUN_68078700(iVar1);
  }
  else {
    uVar3 = 9;
  }
  return uVar3;
}

