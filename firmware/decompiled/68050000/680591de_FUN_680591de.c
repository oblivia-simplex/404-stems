// FUN_680591de @ 0x680591de (40 bytes)

ulonglong FUN_680591de(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = param_2;
  if (param_3 != 0x200) {
    uVar1 = param_3 >> 9;
    if (uVar1 == 2) {
      return (ulonglong)(param_2 >> 1);
    }
    if (uVar1 == 4) {
      return CONCAT44(4,param_2 >> 2);
    }
    if (uVar1 == 8) {
      param_2 = param_2 >> 3;
    }
  }
  return CONCAT44(uVar1,param_2);
}

