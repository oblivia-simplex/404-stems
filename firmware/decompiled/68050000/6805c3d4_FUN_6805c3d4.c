// FUN_6805c3d4 @ 0x6805c3d4 (64 bytes)

int FUN_6805c3d4(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_70 [88];
  
  iVar1 = FUN_6805c1ec();
  if (iVar1 == 0) {
    param_2[2] = *param_2;
    FUN_6805c16e(param_2,auStack_70);
    iVar2 = FUN_680671d8(*(undefined4 *)(param_1 + 4),auStack_70,param_3,param_4);
    if (iVar2 == 0) {
      FUN_6805c122(auStack_70,param_2);
    }
    else {
      iVar1 = 0xb;
    }
  }
  return iVar1;
}

