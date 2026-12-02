// FUN_68058e70 @ 0x68058e70 (70 bytes)

undefined4 * FUN_68058e70(undefined4 *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar1 = *(short *)(param_2 + 8);
  sVar2 = *(short *)(param_2 + 10);
  *param_1 = 0x8021e2a4;
  param_1[1] = param_2;
  FUN_68094b88(param_1 + 2,0,0,sVar1 + -1,sVar2 + -1);
  param_1[6] = 0;
  uVar3 = FUN_68096380(0);
  param_1[7] = 0;
  param_1[8] = uVar3;
  return param_1;
}

