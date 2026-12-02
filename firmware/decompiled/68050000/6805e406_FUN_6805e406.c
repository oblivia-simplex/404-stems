// FUN_6805e406 @ 0x6805e406 (74 bytes)

int FUN_6805e406(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  int local_28;
  undefined4 uStack_24;
  
  local_28 = param_3;
  uStack_24 = param_4;
  iVar1 = FUN_6805e39e();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_680596d6(*(undefined4 *)(param_1 + 0x94),&local_28);
  if (iVar1 == 0) {
    if (local_28 != 0) {
      return 0x20;
    }
    local_28 = param_5;
    uStack_24 = param_6;
    iVar1 = FUN_68059522(*(undefined4 *)(param_1 + 0x94),param_2,param_3,param_4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xb;
}

