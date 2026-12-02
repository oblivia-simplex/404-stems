// FUN_680d1ea8 @ 0x680d1ea8 (274 bytes)

undefined4 FUN_680d1ea8(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  
  uVar2 = thunk_FUN_67fe49d0();
  uVar6 = uVar2 >> 1;
  pcVar3 = (char *)FUN_680a8728(uVar6);
  if (uVar2 >> 1 != 0) {
    uVar7 = 0;
    cVar1 = '\0';
    uVar2 = uVar6;
    pcVar5 = pcVar3;
    do {
      *pcVar5 = cVar1;
      *pcVar5 = '\0';
      if (*pcVar5 != '\0') goto LAB_680d1fb0;
      uVar2 = uVar2 - 1;
      cVar1 = cVar1 + '\x01';
      pcVar5 = pcVar5 + 1;
    } while (uVar2 != 0);
    uVar7 = 0;
    uVar2 = uVar6;
    pcVar5 = pcVar3;
    do {
      *pcVar5 = cVar1;
      *pcVar5 = '\0';
      if (*pcVar5 != '\0') goto LAB_680d1fb0;
      uVar2 = uVar2 - 1;
      cVar1 = cVar1 + '\x01';
      pcVar5 = pcVar5 + 1;
    } while (uVar2 != 0);
    uVar7 = 0;
    uVar2 = uVar6;
    pcVar5 = pcVar3;
    do {
      *pcVar5 = cVar1;
      *pcVar5 = '\0';
      if (*pcVar5 != '\0') goto LAB_680d1fb0;
      uVar2 = uVar2 - 1;
      cVar1 = cVar1 + '\x01';
      pcVar5 = pcVar5 + 1;
    } while (uVar2 != 0);
    uVar7 = 0;
    pcVar5 = pcVar3;
    do {
      *pcVar5 = cVar1;
      *pcVar5 = '\0';
      if (*pcVar5 != '\0') goto LAB_680d1fb0;
      uVar6 = uVar6 - 1;
      cVar1 = cVar1 + '\x01';
      pcVar5 = pcVar5 + 1;
    } while (uVar6 != 0);
  }
  builtin_strncpy(pcVar3,"TestAddressPin.",0x10);
  uVar2 = (uint)pcVar3 ^ 0x10;
  if ((uint)pcVar3 >> 0x19 < 0x31) {
    uVar6 = 0x10;
    do {
      iVar4 = thunk_EXT_FUN_0000f450(uVar2,pcVar3,0x10);
      if ((iVar4 == 0) || (uVar6 = uVar6 << 1, uVar6 == 0)) break;
      uVar2 = uVar6 ^ (uint)pcVar3;
    } while (uVar2 >> 0x19 < 0x31);
    uVar7 = 0;
    if (iVar4 != 0) {
      uVar7 = 1;
    }
  }
  else {
    uVar7 = 1;
  }
LAB_680d1fb0:
  FUN_680a8768(pcVar3);
  return uVar7;
}

