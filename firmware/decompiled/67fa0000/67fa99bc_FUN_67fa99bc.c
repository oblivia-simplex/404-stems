// FUN_67fa99bc @ 0x67fa99bc (90 bytes)

int FUN_67fa99bc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int local_10;
  
  local_10 = param_4;
  FUN_67fad2a6(param_1,&local_10);
  if (local_10 == 8) {
    uVar2 = 0x200;
    if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1a) < 0) {
      uVar2 = 0x600;
    }
  }
  else if (local_10 == 4) {
    uVar2 = 0x100;
    if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1a) < 0) {
      uVar2 = 0x500;
    }
  }
  else {
    uVar2 = 0;
  }
  iVar1 = FUN_67fa997a(param_1,uVar2 | DAT_67fa9d98);
  if (-1 < iVar1) {
    FUN_67face54(param_1,local_10);
    *(char *)(param_1 + 0x9a) = (char)local_10;
  }
  return iVar1;
}

