// FUN_6805c21c @ 0x6805c21c (36 bytes)

int FUN_6805c21c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int local_10;
  
  local_10 = param_4;
  iVar1 = FUN_6805c1ec();
  if (iVar1 == 0) {
    iVar2 = FUN_680589da(*(undefined4 *)(param_1 + 4),&local_10);
    if (iVar2 == 0) {
      if (local_10 != 0) {
        iVar1 = 0x20;
      }
    }
    else {
      iVar1 = 0xb;
    }
  }
  return iVar1;
}

