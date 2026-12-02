// FUN_6805c39a @ 0x6805c39a (58 bytes)

int FUN_6805c39a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_70 [88];
  
  iVar1 = FUN_6805c1ec();
  if (iVar1 == 0) {
    iVar2 = FUN_6806717e(*(undefined4 *)(param_1 + 4),auStack_70,param_3,param_4);
    if (iVar2 == 0) {
      FUN_6805c122(auStack_70,param_2);
      *(undefined4 *)(param_2 + 8) = 0;
    }
    else {
      iVar1 = 0xb;
    }
  }
  return iVar1;
}

