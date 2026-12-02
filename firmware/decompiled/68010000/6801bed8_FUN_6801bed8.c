// FUN_6801bed8 @ 0x6801bed8 (122 bytes)

undefined4 * FUN_6801bed8(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x1b4c);
  *puVar1 = 0x8021f280;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[5] = param_2;
  puVar1[1] = 0;
  puVar1[2] = 0;
  FUN_68093d58(puVar1 + 6);
  puVar1[0x689] = 0;
  puVar1[0x685] = 0;
  puVar1[6] = 0x8022b908;
  puVar1[0x686] = 6;
  puVar1[0x687] = 5;
  puVar1[0x688] = 0;
  puVar1[0x68e] = 0x80;
  puVar1[0x68f] = 0x40;
  *puVar1 = 0x8022b8e4;
  return puVar1;
}

