// FUN_67fa9a78 @ 0x67fa9a78 (116 bytes)

int FUN_67fa9a78(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_18;
  
  uVar3 = 0;
  local_18 = param_4;
  FUN_67fad2f8(param_1,&local_18);
  iVar1 = -9;
  if (local_18 == 0x10) {
    if (param_2 == 2) {
      uVar3 = 1;
      uVar2 = 52000;
    }
    else {
      if (param_2 != 1) {
        return -9;
      }
      if ((*(byte *)(param_1 + 0x1d8) & 1) == 0) {
        uVar2 = 26000;
      }
      else {
        uVar2 = 52000;
      }
    }
    iVar1 = FUN_67fa997a(param_1,DAT_67fa9da0);
    if (-1 < iVar1) {
      FUN_67faced0(param_1,uVar2);
      FUN_67facad2(param_1,uVar3);
      FUN_67fad30a(param_1);
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 0x10;
      iVar1 = FUN_67fa99bc(param_1);
    }
  }
  return iVar1;
}

