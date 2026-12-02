// FUN_68052270 @ 0x68052270 (36 bytes)

void FUN_68052270(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_68052348(param_1,param_2 & 0xff);
  uVar1 = FUN_68052348(uVar1,(param_2 & 0xffff) >> 8);
  uVar1 = FUN_68052348(uVar1,(param_2 & 0xffffff) >> 0x10);
  FUN_68052348(uVar1,param_2 >> 0x18);
  return;
}

