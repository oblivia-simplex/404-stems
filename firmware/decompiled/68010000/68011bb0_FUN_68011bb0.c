// FUN_68011bb0 @ 0x68011bb0 (124 bytes)

undefined4 * FUN_68011bb0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x178);
  *puVar1 = 0x80225390;
  puVar1[5] = param_2;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[0x1c] = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  FUN_68148308(puVar1 + 8);
  puVar1[0x31] = 0;
  FUN_68148308(puVar1 + 0x1d);
  puVar1[0x46] = 0;
  FUN_68148308(puVar1 + 0x32);
  puVar1[0x5b] = 0;
  FUN_68148308(puVar1 + 0x47);
  puVar1[0x1c] = 1;
  puVar1[0x5c] = 0x100;
  puVar1[0x5d] = 0x28;
  puVar1[7] = 0;
  return puVar1;
}

