// FUN_6805c288 @ 0x6805c288 (54 bytes)

int FUN_6805c288(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_6805c21c();
  if ((iVar1 == 0) && (iVar1 = FUN_6805c240(param_1), iVar1 == 0)) {
    iVar2 = FUN_68058780(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
    if (iVar2 != 0) {
      iVar1 = 0xb;
    }
  }
  return iVar1;
}

