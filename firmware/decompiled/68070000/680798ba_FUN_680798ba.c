// FUN_680798ba @ 0x680798ba (82 bytes)

undefined4 FUN_680798ba(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 == 0) {
    uVar2 = 10;
  }
  else if ((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e) < 0) {
    iVar1 = DAT_68079940 + 0x30;
    FUN_680786c8();
    thunk_EXT_FUN_0000f75c
              (param_2,*(int *)(*(int *)(param_1 + 0xaa06c) + 4) * 0x478 + 8 +
                       *(int *)(param_1 + 0xaa06c),0x478);
    FUN_68078700(iVar1);
  }
  else {
    uVar2 = 9;
  }
  return uVar2;
}

