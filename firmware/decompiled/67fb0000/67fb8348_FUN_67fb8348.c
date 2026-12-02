// FUN_67fb8348 @ 0x67fb8348 (282 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_67fb8348(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = *(uint *)(param_1 + 0x78);
  uVar3 = uVar2 + 2000;
  if (uVar3 < 0x2800) {
    if ((*(uint *)(param_1 + 0x54) <= uVar3) && (uVar2 <= *(uint *)(param_1 + 0x54))) {
      return false;
    }
  }
  else {
    uVar3 = uVar2 - 0x2030;
    if (*(uint *)(param_1 + 0x54) <= uVar3) {
      return false;
    }
    if (uVar2 < *(uint *)(param_1 + 0x54)) {
      return false;
    }
  }
  iVar1 = *(int *)(param_1 + uVar3 * 4 + 0xa0);
  if ((iVar1 < 0x10000000) && (-0x10000000 < iVar1)) {
    uVar2 = (iVar1 << 3) >> 0x10;
    if (0x7fffffff < uVar2) {
      uVar2 = -uVar2;
    }
    uVar3 = *(uint *)(param_2 + 0x20);
    if (uVar2 <= uVar3) {
LAB_67fb83be:
      iVar1 = *(int *)(param_2 + 0x30);
      if (iVar1 < 0) {
        if (*(int *)(param_2 + 0x2c) < 1) {
          *(uint *)(param_2 + 0x20) = (uVar3 * 0x26ac) / 10000;
          bVar4 = true;
          goto LAB_67fb8410;
        }
      }
      else {
        *(int *)(param_2 + 0x30) = iVar1 + 1;
        uVar2 = (uVar3 * 9999) / 10000;
        *(uint *)(param_2 + 0x20) = uVar2;
        if ((0x3e6 < iVar1) && (*(int *)(param_2 + 0x2c) < 1)) {
          bVar4 = *(char *)(param_2 + 0x48) != '\0';
          if (bVar4) {
            iVar1 = *(int *)(param_2 + 8) + 2000;
          }
          else {
            iVar1 = 2000;
          }
          *(int *)(param_2 + 8) = iVar1;
          *(uint *)(param_2 + 0x20) = (uVar2 * 0x65) / 100;
          *(undefined4 *)(param_2 + 0x2c) = _DAT_802e5fd8;
          *(undefined4 *)(param_2 + 0x30) = 0xffffffff;
          goto LAB_67fb8410;
        }
      }
      bVar4 = true;
      goto LAB_67fb8410;
    }
  }
  else {
    uVar2 = 0x7fff;
    uVar3 = *(uint *)(param_2 + 0x20);
    if (0x7ffe < uVar3) goto LAB_67fb83be;
  }
  *(uint *)(param_2 + 0x20) = uVar2;
  *(undefined4 *)(param_2 + 0x30) = 0;
  bVar4 = true;
LAB_67fb8410:
  if (-1 < *(int *)(param_2 + 0x2c)) {
    *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + -1;
  }
  return bVar4;
}

