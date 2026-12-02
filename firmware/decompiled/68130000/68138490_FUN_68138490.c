// FUN_68138490 @ 0x68138490 (106 bytes)

void FUN_68138490(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_2 != 0) {
    return;
  }
                    /* "0900900900900900900ZZ0Z00Z0090090090090" */
  iVar3 = *(int *)(param_1 + 0x2c) * 3;
  pbVar1 = (byte *)(param_1 + *(int *)(param_1 + 0x2c) + 0x30);
  bVar2 = *pbVar1;
  uVar4 = (uint)s_0900900900900900900ZZ0Z00Z009009_8022d4e8[iVar3];
  if (((int)(char)bVar2 < (int)uVar4) ||
     (uVar7 = (uint)s_0900900900900900900ZZ0Z00Z009009_8022d4e8[iVar3 + 1],
     (int)uVar7 < (int)(char)bVar2)) {
    bVar5 = s_0900900900900900900ZZ0Z00Z009009_8022d4e8[iVar3 + 2];
  }
  else {
    uVar6 = (uint)(char)(bVar2 + (char)param_3);
    if ((int)uVar6 < (int)uVar4) {
      uVar6 = uVar4;
      if (param_3 < 0) {
        uVar6 = uVar7;
      }
    }
    else if (((int)uVar7 < (int)uVar6) && (uVar6 = uVar7, 0 < param_3)) {
      uVar6 = uVar4;
    }
    bVar5 = (byte)uVar6;
    if ((uint)bVar2 == (uVar6 & 0xff)) {
      return;
    }
  }
  *pbVar1 = bVar5;
  FUN_68086860();
  return;
}

