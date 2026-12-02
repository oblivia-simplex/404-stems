// FUN_68148960 @ 0x68148960 (98 bytes)

void FUN_68148960(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int aiStack_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_24 = uRam801aa208;
  uStack_20 = uRam801aa20c;
  uStack_1c = uRam801aa210;
  uStack_18 = uRam801aa214;
  uStack_14 = uRam801aa218;
  uVar1 = thunk_EXT_FUN_00001018(&uStack_24);
  *(undefined4 *)(param_1 + 4) = uVar1;
  aiStack_44[2] = 0x80066959;
  uStack_34 = 0x2000;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0x435049;
  aiStack_44[1] = 0x1041;
  aiStack_44[0] = param_1;
  aiStack_44[3] = param_2;
  uVar1 = thunk_EXT_FUN_0000310c(aiStack_44);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}

