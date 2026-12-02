// FUN_6805c240 @ 0x6805c240 (26 bytes)

undefined4 FUN_6805c240(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = param_4;
  iVar1 = FUN_680589b6(*(undefined4 *)(param_1 + 4),&local_8);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (local_8 != 0) {
      return 0x1a;
    }
  }
  else {
    uVar2 = 0xb;
  }
  return uVar2;
}

