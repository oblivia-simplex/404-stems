// FUN_68078ef0 @ 0x68078ef0 (340 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68078ef0(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int aiStack_34 [3];
  
  uVar9 = 1;
  iVar8 = 0;
  uVar10 = 0;
  bVar1 = true;
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  uVar2 = FUN_6807b7d8(param_2);
  uVar3 = FUN_6807b7dc(param_2,1);
  FUN_6806a50c(aiStack_34,uVar3,uVar2);
  iVar4 = FUN_6807b996(aiStack_34,0x68078f98,1,0,1);
  if (iVar4 == 0) {
    return 1;
  }
  iVar5 = FUN_6807b7d8(aiStack_34);
  iVar11 = _DAT_68078f9c;
  iVar4 = DAT_68078f94;
  if (iVar5 != 1) {
    do {
      iVar4 = FUN_6807b996(aiStack_34,0x68078f98,1,(iVar8 << 0xf) >> 0x10,1);
      if (iVar4 == 0) {
        uVar9 = 0;
        goto LAB_68079026;
      }
      uVar7 = CONCAT11(*(undefined1 *)(aiStack_34[0] + iVar8 + 1),
                       *(undefined1 *)(aiStack_34[0] + iVar8));
      uVar6 = (uint)uVar7;
      if (*(char *)(param_1 + 0x2d) == '\x03') {
        if (0x7f < uVar6) goto LAB_68079028;
        if ((uVar6 - 0x20 < 0x60) && ((*(byte *)(iVar11 + (uint)uVar7 + -0x20) & 1) != 0))
        goto LAB_68079028;
      }
      else {
        if (0x7f < uVar6) goto LAB_68079028;
        if ((uVar6 - 0x20 < 0x60) &&
           ((int)((uint)*(byte *)(iVar11 + (uint)uVar7 + -0x20) << 0x1d) < 0)) goto LAB_68079028;
      }
      do {
        uVar9 = 1;
LAB_68079026:
        bVar1 = false;
LAB_68079028:
        iVar8 = iVar8 + 2;
        uVar10 = uVar10 + 1;
        if (!bVar1) {
          return uVar9;
        }
      } while (0xb < uVar10);
    } while( true );
  }
  iVar11 = _DAT_68078f9c + -0x20;
  do {
    iVar5 = (**(code **)(iVar4 + 0x20))((int)*(char *)(aiStack_34[0] + iVar8),1);
    if (iVar5 == 0) {
      iVar5 = FUN_6807b996(aiStack_34,0x68078f98,1,(int)(short)iVar8,1);
      if (iVar5 == 0) {
        uVar9 = 0;
        goto LAB_68078fb4;
      }
      uVar6 = (uint)*(char *)(aiStack_34[0] + iVar8);
      if (*(char *)(param_1 + 0x2d) == '\x03') {
        if (uVar6 < 0x80) {
          if (0x5f < uVar6 - 0x20) goto LAB_68078f5a;
          if ((*(byte *)(uVar6 + iVar11) & 1) == 0) goto LAB_68078f5a;
        }
      }
      else if (uVar6 < 0x80) {
        if (0x5f < uVar6 - 0x20) goto LAB_68078f5a;
        if (-1 < (int)((uint)*(byte *)(uVar6 + iVar11) << 0x1d)) goto LAB_68078f5a;
      }
    }
    else {
      iVar8 = iVar8 + 1;
    }
    while( true ) {
      iVar8 = iVar8 + 1;
      uVar10 = uVar10 + 1;
      if (!bVar1) {
        return uVar9;
      }
      if (uVar10 < 0xc) break;
LAB_68078f5a:
      uVar9 = 1;
LAB_68078fb4:
      bVar1 = false;
    }
  } while( true );
}

