// FUN_6815bee0 @ 0x6815bee0 (62 bytes)

void FUN_6815bee0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + param_2 * 0x44 + 0x1798);
  if (param_2 < 9) {
    FUN_68039408(puVar1,param_3);
    FUN_68039418(puVar1,param_4);
    *puVar1 = param_5;
    return;
  }
  return;
}

