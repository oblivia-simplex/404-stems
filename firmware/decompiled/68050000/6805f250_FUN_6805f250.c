// FUN_6805f250 @ 0x6805f250 (48 bytes)

undefined4
FUN_6805f250(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_6805dd00();
  if (param_3 < uVar1) {
    uVar2 = FUN_6805ec86(param_1,param_1 + 0x84,param_2,param_3,param_4,param_5);
  }
  else {
    uVar2 = 9;
  }
  return uVar2;
}

