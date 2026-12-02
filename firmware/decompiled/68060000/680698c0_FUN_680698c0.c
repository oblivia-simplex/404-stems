// FUN_680698c0 @ 0x680698c0 (160 bytes)

undefined4 FUN_680698c0(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    uVar7 = 0;
    cVar1 = *param_2;
  }
  else {
    uVar7 = 0;
    bVar3 = false;
    do {
      if (0xff < uVar7) goto joined_r0x68069942;
      cVar2 = param_2[uVar7];
      iVar6 = (int)cVar2;
      if (cVar2 == '\0') goto joined_r0x68069942;
      iVar5 = (int)cVar1;
      if ((byte)(cVar1 + 0x9fU) < 0x1a) {
        iVar5 = iVar5 + -0x20;
      }
      if ((byte)(cVar2 + 0x9fU) < 0x1a) {
        iVar6 = iVar6 + -0x20;
      }
      if (iVar5 < iVar6) {
        return 0xffffffff;
      }
      if (iVar6 < iVar5) {
        return 1;
      }
      cVar1 = param_1[uVar7 + 1];
      uVar7 = uVar7 + 1;
    } while (cVar1 != '\0');
    cVar1 = param_2[uVar7];
  }
  if (cVar1 == '\0') {
    return 0;
  }
  bVar3 = true;
joined_r0x68069942:
  if (uVar7 != 0) {
    uVar4 = 1;
    if (bVar3) {
      uVar4 = 0xffffffff;
    }
    return uVar4;
  }
  uVar4 = 0xffffffff;
  if (bVar3) {
    uVar4 = 1;
  }
  return uVar4;
}

