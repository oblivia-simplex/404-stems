// FUN_68143380 @ 0x68143380 (118 bytes)

undefined4 * FUN_68143380(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 100;
  param_1[9] = 100;
  param_1[10] = 100;
  param_1[0x14] = 100;
  param_1[0x15] = 100;
  param_1[2] = 0x14;
  param_1[0xb] = 0xffffffce;
  param_1[0xc] = 0xffffffce;
  param_1[0xd] = 0xffffffe7;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  uVar1 = FUN_6805c680(0x14);
  param_1[0xe] = uVar1;
  uVar1 = FUN_6805c6e8(param_1[2]);
  param_1[0xf] = uVar1;
  param_1[3] = 0x28;
  uVar1 = FUN_6805c680(0x140);
  param_1[0x10] = uVar1;
  uVar1 = FUN_6805c6e8(0x168 - param_1[3]);
  param_1[0x11] = uVar1;
  param_1[4] = 0;
  uVar1 = FUN_6805c680(0);
  param_1[0x12] = uVar1;
  uVar1 = FUN_6805c6e8(param_1[4]);
  param_1[0x13] = uVar1;
  return param_1;
}

