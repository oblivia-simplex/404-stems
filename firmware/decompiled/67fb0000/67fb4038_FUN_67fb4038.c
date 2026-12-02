// FUN_67fb4038 @ 0x67fb4038 (124 bytes)

int FUN_67fb4038(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  while( true ) {
    uVar7 = *param_1;
    uVar1 = UnsignedSaturate(1 - (uVar7 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar7 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar7 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar7 >> 0x18),8);
    iVar9 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1)));
    uVar8 = *param_2;
    uVar10 = uVar7 - uVar8;
    if ((uVar10 != 0) || (iVar9 != 0)) break;
    uVar7 = param_1[1];
    uVar1 = UnsignedSaturate(1 - (uVar7 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar7 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar7 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar7 >> 0x18),8);
    iVar9 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1)));
    uVar8 = param_2[1];
    uVar10 = uVar7 - uVar8;
    if ((uVar10 != 0) || (iVar9 != 0)) break;
    puVar5 = param_1 + 3;
    uVar7 = param_1[2];
    uVar1 = UnsignedSaturate(1 - (uVar7 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar7 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar7 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar7 >> 0x18),8);
    iVar9 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1)));
    puVar6 = param_2 + 3;
    uVar8 = param_2[2];
    uVar10 = uVar7 - uVar8;
    if ((uVar10 != 0) || (iVar9 != 0)) break;
    param_1 = param_1 + 4;
    uVar7 = *puVar5;
    uVar1 = UnsignedSaturate(1 - (uVar7 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar7 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar7 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar7 >> 0x18),8);
    iVar9 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1)));
    param_2 = param_2 + 4;
    uVar8 = *puVar6;
    uVar10 = uVar7 - uVar8;
    if (uVar10 != 0) break;
    if (iVar9 != 0) {
      return 0;
    }
  }
  uVar10 = LZCOUNT(uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18) & 0x18;
  if (iVar9 << (0x20 - uVar10 & 0xff) != 0) {
    return 0;
  }
  return (uVar7 >> uVar10 & 0xff) - (uVar8 >> uVar10 & 0xff);
}

