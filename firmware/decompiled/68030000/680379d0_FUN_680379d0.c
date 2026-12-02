// FUN_680379d0 @ 0x680379d0 (40 bytes)

bool FUN_680379d0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    return false;
  }
  if (param_3 < 0) {
    uVar1 = 0x3f;
  }
  else {
    uVar1 = 0x40;
  }
  iVar2 = FUN_68020378(uVar1,1);
  return iVar2 != 0;
}

