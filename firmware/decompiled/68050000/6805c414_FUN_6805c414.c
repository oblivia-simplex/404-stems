// FUN_6805c414 @ 0x6805c414 (60 bytes)

int FUN_6805c414(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_70 [88];
  
  iVar1 = FUN_6805c21c();
  if ((iVar1 == 0) && (iVar1 = FUN_6805c240(param_1), iVar1 == 0)) {
    FUN_6805c16e(param_2,auStack_70);
    iVar2 = FUN_68067266(*(undefined4 *)(param_1 + 4),auStack_70,param_3,param_4);
    if (iVar2 != 0) {
      iVar1 = 0xb;
    }
  }
  return iVar1;
}

