// FUN_67fb3c94 @ 0x67fb3c94 (146 bytes)

int FUN_67fb3c94(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_4 & 3) == 0) {
    while (3 < param_3) {
      uVar4 = *param_1;
      param_1 = param_1 + 1;
      uVar5 = *param_2;
      param_2 = param_2 + 1;
      uVar6 = uVar4 + 0xfefefeff & ~uVar4;
      param_3 = param_3 - 4;
      if ((uVar6 & 0x80808080) != 0) {
        iVar1 = (uVar4 & 0xff) - (uVar5 & 0xff);
        if (((iVar1 == 0 && (uVar6 & 0x80) == 0) &&
            (iVar1 = (uVar4 & 0xffff) - (uVar5 & 0xffff), iVar1 == 0 && (uVar6 & 0x8080) == 0)) &&
           (iVar1 = (uVar4 & 0xffffff) - (uVar5 & 0xffffff), iVar1 == 0 && (uVar6 & 0x808080) == 0))
        {
          iVar1 = (uVar4 >> 0x18) - (uVar5 >> 0x18);
        }
        return iVar1;
      }
      if (uVar4 != uVar5) {
        if ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18) <=
            (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18)) {
          return -1;
        }
        return 1;
      }
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  while( true ) {
    pbVar2 = (byte *)((int)param_1 + 1);
    uVar4 = (uint)(byte)*param_1;
    pbVar3 = (byte *)((int)param_2 + 1);
    uVar5 = (uint)(byte)*param_2;
    if (((uVar4 == 0) || (uVar4 != uVar5)) || (param_3 == 1)) break;
    param_1 = (uint *)((int)param_1 + 2);
    uVar4 = (uint)*pbVar2;
    param_2 = (uint *)((int)param_2 + 2);
    uVar5 = (uint)*pbVar3;
    if (((uVar4 == 0) || (uVar4 != uVar5)) || (param_3 = param_3 - 2, param_3 == 0)) break;
  }
  return uVar4 - uVar5;
}

