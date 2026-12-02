// FUN_680559f6 @ 0x680559f6 (52 bytes)

undefined4 FUN_680559f6(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((1 < param_3) && (uVar2 = *(uint *)(param_2 + 8), param_3 <= uVar2)) {
    if (uVar2 < (param_3 + param_4) - 1) {
      param_4 = (uVar2 - param_3) + 1;
    }
    uVar1 = FUN_6805565c(param_2,param_3,param_4,1,0);
    return uVar1;
  }
  return 0xfffffffd;
}

