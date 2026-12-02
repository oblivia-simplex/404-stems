// FUN_6805918c @ 0x6805918c (44 bytes)

ulonglong FUN_6805918c(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = param_2 - *(int *)(param_1 + 0x18);
  if (param_3 != 0x200) {
    param_2 = param_3 >> 9;
    if (param_2 == 2) {
      return (ulonglong)(uVar1 >> 1);
    }
    if (param_2 == 4) {
      return CONCAT44(4,uVar1 >> 2);
    }
    if (param_2 == 8) {
      uVar1 = uVar1 >> 3;
    }
  }
  return CONCAT44(param_2,uVar1);
}

