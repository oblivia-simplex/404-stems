// FUN_6806b39c @ 0x6806b39c (70 bytes)

undefined4 FUN_6806b39c(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return 10;
  }
  uVar1 = 7;
  uVar2 = 10;
  uVar3 = 1;
  do {
    if (param_2 == 0) {
      return 0;
    }
    uVar4 = param_2 - uVar2 * (param_2 / uVar2);
    if (uVar4 != 0) {
      param_2 = param_2 - uVar4;
      *(char *)(param_1 + uVar1) = (char)(uVar4 / uVar3) + *(char *)(param_1 + uVar1);
    }
    uVar1 = uVar1 - 1;
    uVar2 = uVar2 * 10;
    uVar3 = uVar3 * 10;
  } while (1 < uVar1);
  return 0;
}

