// FUN_67fac2ca @ 0x67fac2ca (114 bytes)

int FUN_67fac2ca(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18;
  
  local_18 = param_4;
  FUN_67fad2f8(param_1,&local_18);
  if (local_18 == 0x10) {
    iVar4 = FUN_67fa9c14(param_1,(uint *)(param_1 + 0x108));
    if (-1 < iVar4) {
      uVar1 = *(uint *)(param_1 + 0x108);
      iVar4 = -0x39;
      uVar2 = uVar1 & 0xf;
      if ((((uVar2 == 1) || (uVar2 == 2)) && ((int)(uVar1 << 0x15) < 0)) &&
         (iVar4 = FUN_67fac704(param_1), -1 < iVar4)) {
        if (param_2 == 2) {
          uVar3 = 25000;
        }
        else {
          uVar3 = 50000;
        }
        FUN_67faced0(param_1,uVar3);
        FUN_67fad30a(param_1);
        *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 0x10;
      }
    }
  }
  else {
    iVar4 = -9;
  }
  return iVar4;
}

