// FUN_68004ad8 @ 0x68004ad8 (186 bytes)

uint FUN_68004ad8(int param_1,uint param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe;
  if (((*(uint *)(param_1 + 0x24) & 1) == 0) || ((*(uint *)(param_1 + 0x10) & 1) != 0)) {
    return 0;
  }
  uVar6 = 7;
  uVar7 = 0xff;
  uVar2 = 0;
  uVar5 = 0xffffffff;
  uVar8 = 0;
  do {
    uVar4 = 0;
    uVar3 = (uint)*(byte *)(uVar8 + 0x8022dcd0) << 1;
    do {
      uVar9 = param_3 / uVar3;
      if ((uVar9 <= param_2) && (param_2 - uVar9 < uVar5)) {
        uVar2 = uVar9;
        uVar5 = param_2 - uVar9;
        uVar6 = uVar8;
        uVar7 = uVar4;
      }
      if (0xfe < uVar4) break;
      uVar4 = uVar4 + 1;
      uVar3 = uVar3 + *(byte *)(uVar8 + 0x8022dcd0);
    } while (uVar5 != 0);
    if ((6 < uVar8) || (uVar8 = uVar8 + 1, uVar5 == 0)) {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffff00 | uVar7 & 0xff;
      *param_4 = uVar6;
      if ((uVar1 & 1) != 0) {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
      }
      return uVar2;
    }
  } while( true );
}

