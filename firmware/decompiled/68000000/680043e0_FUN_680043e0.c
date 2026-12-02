// FUN_680043e0 @ 0x680043e0 (68 bytes)

undefined4 FUN_680043e0(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_1[2] != 0) && ((*param_1 != 0 || (param_1[1] != 0)))) {
    if (param_3 < 5) {
      if (param_1[2] != ((uint)param_1[2] / param_3) * param_3) {
        return 0;
      }
    }
    else {
      uVar1 = param_1[2];
      if ((param_3 & 3) == 0) {
        if (uVar1 != (uVar1 / param_3) * param_3) {
          return 0;
        }
      }
      else if (uVar1 != param_3) {
        return 0;
      }
    }
    return 1;
  }
  return 0;
}

