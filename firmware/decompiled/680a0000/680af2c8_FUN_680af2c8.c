// FUN_680af2c8 @ 0x680af2c8 (330 bytes)

int FUN_680af2c8(char *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  
  lVar8 = FUN_680a4738(param_2,param_2,0x200,0,0);
  if (lVar8 != 0x200) {
    return -1;
  }
  puVar1 = (ushort *)FUN_680a8728(0x40000);
  bVar7 = true;
  do {
    if (((int)param_4 < 1) || (!bVar7)) {
      FUN_680a8768(puVar1);
      return bVar7 - 1;
    }
    uVar6 = 0x40000;
    if ((int)param_4 < 0x40000) {
      uVar6 = param_4;
    }
    uVar2 = FUN_680a4708(param_2,puVar1,uVar6);
    if (uVar2 == uVar6) {
      if (uVar6 >> 1 != 0) {
        puVar4 = puVar1;
        if (2 < (uVar6 >> 1) - 1) {
          iVar5 = -(uVar6 >> 1 & 0xfffffffc);
          puVar3 = puVar1;
          do {
            iVar5 = iVar5 + 4;
            puVar4 = puVar3 + 4;
            *puVar3 = (ushort)(((uint)*puVar3 << 0x18) >> 0x10) | *puVar3 >> 8;
            puVar3[1] = (ushort)(((uint)puVar3[1] << 0x18) >> 0x10) | puVar3[1] >> 8;
            puVar3[2] = (ushort)(((uint)puVar3[2] << 0x18) >> 0x10) | puVar3[2] >> 8;
            puVar3[3] = (ushort)(((uint)puVar3[3] << 0x18) >> 0x10) | puVar3[3] >> 8;
            puVar3 = puVar4;
          } while (iVar5 != 0);
        }
        uVar2 = uVar6 >> 1 & 3;
        if (((uVar2 != 0) &&
            (*puVar4 = (ushort)(((uint)*puVar4 << 0x18) >> 0x10) | *puVar4 >> 8, uVar2 != 1)) &&
           (puVar4[1] = (ushort)(((uint)puVar4[1] << 0x18) >> 0x10) | puVar4[1] >> 8, uVar2 != 2)) {
          puVar4[2] = (ushort)(((uint)puVar4[2] << 0x18) >> 0x10) | puVar4[2] >> 8;
        }
      }
      uVar2 = FUN_680a3478(param_3,puVar1,uVar6);
      bVar7 = uVar2 == uVar6;
    }
    else {
      bVar7 = false;
    }
    param_4 = param_4 - uVar6;
    FUN_680962d8(&DAT_82e46610,uVar6);
  } while (*param_1 == '\0');
  *param_1 = '\0';
  FUN_680a8768(puVar1);
  return -0x75;
}

