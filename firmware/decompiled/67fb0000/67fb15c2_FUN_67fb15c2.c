// FUN_67fb15c2 @ 0x67fb15c2 (122 bytes)

int FUN_67fb15c2(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_2 < 0) || (param_3 < 0)) {
    iVar2 = -0x11;
  }
  else {
    FUN_67fb085a(DAT_67fb1690 + 4,0);
    puVar1 = DAT_67fb1690;
    iVar2 = 0;
    for (puVar3 = (undefined4 *)*DAT_67fb1690; puVar3 != puVar1; puVar3 = (undefined4 *)*puVar3) {
      if ((param_2 <= iVar2) && (iVar2 < param_2 + param_3)) {
        *param_1 = puVar3[7];
        param_1[1] = puVar3[9];
        param_1[2] = puVar3[8];
        FUN_67fb3fdc(param_1 + 3,puVar3 + 2,8);
        param_1 = param_1 + 5;
      }
      iVar2 = iVar2 + 1;
    }
    FUN_67fb0860(DAT_67fb1690 + 4,0);
    if (param_2 < iVar2) {
      iVar2 = iVar2 - param_2;
    }
    else {
      iVar2 = -0x2a;
    }
  }
  return iVar2;
}

