// FUN_6806d778 @ 0x6806d778 (72 bytes)

undefined4 FUN_6806d778(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    uVar1 = 10;
  }
  else {
    FUN_680750ca(param_2);
    FUN_680750e8(param_2,param_1 + 0x19);
    *(undefined4 *)(param_2 + 0x23c) = param_1[0x17];
    *(undefined2 *)(param_2 + 0x240) = *(undefined2 *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 0x238) = *param_1;
    *(undefined4 *)(param_2 + 0x22c) = param_1[1];
  }
  return uVar1;
}

