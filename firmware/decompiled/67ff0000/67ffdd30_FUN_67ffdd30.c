// FUN_67ffdd30 @ 0x67ffdd30 (82 bytes)

void FUN_67ffdd30(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam833c1d70;
  uRam82fe5314 = uRam82fe5314 + 1;
  if (uRam82fe5314 < 0x33) {
    return;
  }
  if (iRam833c1d70 == 0) {
    return;
  }
  if (iRam833c1d70 < 1) {
    if (-9 < iRam833c1d70) goto LAB_67ffdd6e;
  }
  else if (iRam833c1d70 < 9) goto LAB_67ffdd6e;
  iVar2 = func_0x68003a70(0xffffffff);
  iRam833c1d70 = 1;
  if (iVar2 == 0) {
    iRam833c1d70 = 10;
  }
  iRam833c1d70 = iRam833c1d70 * iVar1;
LAB_67ffdd6e:
  *param_1 = iRam833c1d70;
  iRam833c1d70 = 0;
  uRam82fe5314 = 0;
  return;
}

