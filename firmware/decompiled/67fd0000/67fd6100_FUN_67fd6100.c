// FUN_67fd6100 @ 0x67fd6100 (590 bytes)

int FUN_67fd6100(undefined4 param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  int *unaff_r7;
  byte *pbStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined1 uStack_24;
  char cStack_1d;
  uint uStack_1c;
  int iStack_18;
  
  uStack_1c = 0;
  iStack_18 = 0;
  cStack_1d = '\0';
  piVar4 = param_2;
  if (param_3 != 0) {
    piVar4 = (int *)param_2[1];
    unaff_r7 = param_2;
  }
  if (param_3 == 0 || piVar4 == (int *)0xffffffff) {
    return 5;
  }
  pbVar9 = *(byte **)(param_3 + 8);
  FUN_680839b8(param_1,6,&cStack_1d);
  if ((char)unaff_r7[2] == '\0') {
    if (cStack_1d == '\x03') {
      if (pbVar9[1] != 5) {
        return 5;
      }
      iVar2 = FUN_67fd8110(param_3,pbVar9,&iStack_18,&uStack_1c);
      return iVar2;
    }
    uVar1 = unaff_r7[1];
    if (uVar1 == 0) {
      return 5;
    }
    if (*(short *)(pbVar9 + 6) == 0) {
      return 5;
    }
    if ((int)((uint)*pbVar9 << 0x18) < 0) {
      return 5;
    }
    bVar3 = *pbVar9 & 0x60;
    if (bVar3 == 0x40) {
      iStack_2c = *unaff_r7;
      uStack_24 = 0;
      pbStack_30 = pbVar9;
      uStack_28 = uVar1;
      iVar2 = FUN_6805e148(param_1,0x13,&pbStack_30);
    }
    else {
      if (bVar3 != 0x20) goto LAB_67fd6320;
      iStack_2c = *unaff_r7;
      uStack_24 = 0;
      pbStack_30 = pbVar9;
      uStack_28 = uVar1;
      iVar2 = FUN_68067640(param_1,1,&pbStack_30);
    }
    if (iVar2 == 5) goto LAB_67fd6320;
    if (*(ushort *)(pbVar9 + 6) < uStack_1c) {
      uStack_1c = (uint)*(ushort *)(pbVar9 + 6);
    }
    iVar8 = iStack_18;
    uVar1 = uStack_1c;
    if (iVar2 != 0) {
      iVar8 = 0;
      uVar1 = 0;
    }
    iVar2 = FUN_67fd83d0(param_1,0,iVar8,uVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((char)*pbVar9 < '\0') {
      iVar2 = FUN_67fd83c8(param_1,0,0,0);
      return iVar2;
    }
  }
  else {
    if ((unaff_r7[1] != 8) || (pbVar5 = (byte *)*unaff_r7, pbVar5 == (byte *)0x0)) {
      return 5;
    }
    *(undefined4 *)(pbVar9 + 2) = *(undefined4 *)(pbVar5 + 2);
    uVar1 = (uint)*(ushort *)(pbVar5 + 6);
    *(ushort *)(pbVar9 + 6) = *(ushort *)(pbVar5 + 6);
    bVar3 = *pbVar5;
    bVar7 = pbVar5[1];
    uVar6 = (uint)bVar7;
    *pbVar9 = bVar3;
    pbVar9[1] = bVar7;
    if ((bVar3 & 0x1c) != 0) {
      FUN_67fda438(param_1,0);
      return 5;
    }
    bVar7 = bVar3 & 0x60;
    if ((bVar3 & 0x60) == 0) {
      if ((0xc < uVar6) || ((0x94U >> uVar6 & 1) != 0)) goto LAB_67fd6320;
      iVar2 = (**(code **)(uVar6 * 4 + 0x67fd635c))(param_3,pbVar9,&iStack_18,&uStack_1c);
    }
    else {
      if ((uVar1 != 0) && ((bVar3 & 0x80) == 0)) {
        if (bVar7 == 0x20) {
          iStack_2c = 0;
          uStack_24 = 1;
          pbStack_30 = pbVar9;
          uStack_28 = uVar1;
          iVar2 = FUN_68067640(param_1,1,&pbStack_30);
        }
        else {
          if (bVar7 != 0x40) goto LAB_67fd6320;
          iStack_2c = 0;
          uStack_24 = 1;
          pbStack_30 = pbVar9;
          uStack_28 = uVar1;
          iVar2 = FUN_6805e148(param_1,0x13,&pbStack_30);
        }
        uStack_1c = uStack_28;
        iStack_18 = iStack_2c;
        if (iVar2 != 0) goto LAB_67fd6320;
        uVar6 = (uint)*(ushort *)(pbVar9 + 6);
        iVar2 = iStack_2c;
        uVar1 = uStack_28;
        uStack_1c = uStack_28;
        if (uVar6 < uStack_28) {
          uVar1 = uVar6;
          uStack_1c = uVar6;
        }
        goto LAB_67fd6314;
      }
      if (bVar7 == 0x40) {
        iStack_2c = 0;
        uStack_24 = 1;
        pbStack_30 = pbVar9;
        uStack_28 = uVar1;
        iVar2 = FUN_6805e148(param_1,0x13,&pbStack_30);
      }
      else {
        if (bVar7 != 0x20) goto LAB_67fd6320;
        iStack_2c = 0;
        uStack_24 = 1;
        pbStack_30 = pbVar9;
        uStack_28 = uVar1;
        iVar2 = FUN_68067640(param_1,1,&pbStack_30);
      }
      uStack_1c = uStack_28;
      iStack_18 = iStack_2c;
    }
    if ((iVar2 == 5) || (uStack_1c != 0 && iStack_18 == 0)) {
LAB_67fd6320:
      iVar2 = FUN_67fda438(param_1,0);
      return iVar2;
    }
    if (*(ushort *)(pbVar9 + 6) < uStack_1c) {
      uStack_1c = (uint)*(ushort *)(pbVar9 + 6);
    }
    uVar1 = uStack_1c;
    iVar8 = iStack_18;
    if (iVar2 != 0) {
      iVar8 = 0;
      uVar1 = 0;
    }
    iVar2 = FUN_67fd83d0(param_1,0,iVar8,uVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (0x7fffffff < (uint)(int)(char)*pbVar9) {
      iVar2 = 0;
      uVar1 = 0;
LAB_67fd6314:
      iVar2 = FUN_67fd83c8(param_1,0,iVar2,uVar1);
      return iVar2;
    }
  }
  return 0;
}

