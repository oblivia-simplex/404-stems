// FUN_67ffb7d0 @ 0x67ffb7d0 (76 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ffb7d0(int param_1)

{
  undefined4 uVar1;
  undefined1 *puStack_30;
  undefined1 auStack_2c [32];
  undefined1 uStack_c;
  
  puStack_30 = auStack_2c;
  auStack_2c[0] = 0;
  uStack_c = 0;
  if (param_1 != 0) {
    uVar1 = thunk_EXT_FUN_0000f562(param_1);
    FUN_6809aee8(&puStack_30,0,_DAT_80217774,param_1,uVar1);
  }
  FUN_6801ce78(&puStack_30);
  FUN_68099550(&puStack_30);
  return;
}

