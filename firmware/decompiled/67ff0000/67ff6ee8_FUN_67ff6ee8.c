// FUN_67ff6ee8 @ 0x67ff6ee8 (198 bytes)

uint FUN_67ff6ee8(byte *param_1,uint *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  
  iVar2 = thunk_FUN_680a8728(0x1011);
  uVar3 = *param_2;
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  if (((int)uVar3 < 1) || (param_3 < (int)uVar3)) {
    uVar3 = 0;
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    param_2 = param_2 + 1;
    thunk_EXT_FUN_0000f85a(iVar2,0xfee);
    uVar11 = 0;
    uVar5 = 0xfee;
    pbVar8 = param_1;
LAB_67ff6f2a:
    while (-1 < (int)(uVar11 << 0x16)) {
      uVar4 = *param_2;
      uVar11 = (byte)uVar4 + 0xff00;
      puVar9 = (uint *)((int)param_2 + 1);
      param_2 = (uint *)((int)param_2 + 1);
      if (((byte)uVar4 & 1) != 0) goto LAB_67ff6f3e;
LAB_67ff6f62:
      param_2 = (uint *)((int)puVar9 + 2);
      iVar10 = (*(byte *)((int)puVar9 + 1) & 0xf) + 3;
      uVar4 = (*(byte *)((int)puVar9 + 1) & 0xffffff0) * 0x10 + (uint)(byte)*puVar9;
      uVar6 = uVar5;
      pbVar7 = pbVar8;
      do {
        if (param_1 + uVar3 <= pbVar7) goto LAB_67ff6fa2;
        iVar10 = iVar10 + -1;
        uVar5 = uVar6 + 1 & 0xfff;
        bVar1 = *(byte *)(iVar2 + (uVar4 & 0xfff));
        pbVar8 = pbVar7 + 1;
        *pbVar7 = bVar1;
        *(byte *)(iVar2 + uVar6) = bVar1;
        uVar4 = uVar4 + 1;
        uVar6 = uVar5;
        pbVar7 = pbVar8;
      } while (iVar10 != 0);
    }
    uVar11 = uVar11 >> 1;
    puVar9 = param_2;
    if ((uVar11 & 1) == 0) goto LAB_67ff6f62;
LAB_67ff6f3e:
    if (pbVar8 < param_1 + uVar3) {
      uVar4 = *param_2;
      *pbVar8 = (byte)uVar4;
      *(byte *)(iVar2 + uVar5) = (byte)uVar4;
      param_2 = (uint *)((int)param_2 + 1);
      uVar5 = uVar5 + 1 & 0xfff;
      pbVar8 = pbVar8 + 1;
      goto LAB_67ff6f2a;
    }
  }
LAB_67ff6fa2:
  thunk_FUN_680a8768(iVar2);
  return uVar3;
}

