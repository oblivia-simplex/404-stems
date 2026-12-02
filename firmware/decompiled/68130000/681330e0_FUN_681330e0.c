// FUN_681330e0 @ 0x681330e0 (412 bytes)

void FUN_681330e0(int param_1,undefined4 param_2,short param_3,short param_4,uint param_5)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  byte abStack_44 [26];
  undefined1 uStack_2a;
  
  uVar2 = *(ushort *)(param_1 + 0x4be);
  iVar13 = (int)(short)uVar2;
  if (iVar13 < 1) {
    uVar12 = 0;
  }
  else {
    uVar7 = param_5 & 0xff;
    uVar12 = 0;
    do {
      if (*(byte *)(*(int *)(param_1 + 0x4c0) + uVar12) == uVar7) goto LAB_68133162;
      iVar9 = uVar12 - uVar2;
      if (iVar9 == -1) break;
      iVar11 = *(int *)(param_1 + 0x4c0) + uVar12;
      if (*(byte *)(iVar11 + 1) == uVar7) {
        uVar12 = uVar12 + 1;
        goto LAB_68133162;
      }
      if (iVar9 == -2) break;
      if (*(byte *)(iVar11 + 2) == uVar7) {
        uVar12 = uVar12 + 2;
        goto LAB_68133162;
      }
      if (iVar9 == -3) break;
      if (*(byte *)(iVar11 + 3) == uVar7) {
        uVar12 = uVar12 + 3;
        goto LAB_68133162;
      }
      uVar12 = uVar12 + 4;
    } while (uVar12 != uVar2);
    uVar12 = 0;
  }
LAB_68133162:
  FUN_6809db98(param_2,0);
  sVar3 = FUN_6809a4b0(param_2,s_LED_Glow_8023f27b + 8);
  sVar4 = FUN_6809a468(param_2,s_LED_Glow_8023f27b + 8);
  iVar11 = 5;
  uVar7 = uVar12 % 0x1a;
  iVar9 = (uVar12 / 0x1a) * 0x1a;
  if (uVar7 < 0x15) {
    iVar11 = 0;
  }
  if (iVar9 < iVar13) {
    iVar5 = *(int *)(param_1 + 0x4c0);
    uVar12 = 0xffffffff;
    uVar8 = 0;
    do {
      bVar1 = *(byte *)(iVar5 + iVar9 + uVar8);
      if ((uint)bVar1 == (param_5 & 0xff)) {
        uVar12 = uVar8;
      }
      abStack_44[uVar8] = bVar1;
      uVar10 = uVar8 + 1;
    } while (((int)(iVar9 + 1 + uVar8) < iVar13) && (bVar14 = uVar8 < 0x19, uVar8 = uVar10, bVar14))
    ;
    pbVar6 = abStack_44 + uVar10;
  }
  else {
    uVar12 = 0xffffffff;
    pbVar6 = abStack_44;
  }
  *pbVar6 = 0;
  FUN_6809dad8(param_2,0xffffff,0);
  if (uVar7 < 0x15) {
    uStack_2a = 0;
    FUN_6809dba0(param_2,(int)param_3,(int)param_4,abStack_44);
  }
  else {
    FUN_6809dba0(param_2,(int)param_3,(int)param_4,abStack_44 + iVar11);
  }
  if (-1 < (int)uVar12) {
    if (0x14 < uVar7) {
      uVar12 = uVar12 - 5;
    }
    param_3 = (short)uVar12 * (sVar3 + 1) + param_3;
    FUN_6809a810(param_2,(int)(short)(param_3 + -1),(int)(short)(param_4 + -1),
                 (int)(short)(sVar3 + param_3),(int)(short)(sVar4 + param_4));
    FUN_6809dad8(param_2,0,0xffffff);
    FUN_68148dd0(param_2,(int)param_3,(int)param_4,param_5);
  }
  return;
}

