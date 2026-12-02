// FUN_67fdb4e8 @ 0x67fdb4e8 (36 bytes)

undefined4 FUN_67fdb4e8(undefined4 param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = FUN_68087820(param_1,0,0);
  uVar2 = 0xffffffff;
  if (param_2 <= sVar1) {
    uVar2 = 1;
  }
  if (param_2 < 1) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

