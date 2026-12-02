// FUN_67faa928 @ 0x67faa928 (464 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_67faa928(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  byte bVar6;
  undefined4 uVar7;
  bool bVar8;
  char *pcStack_30;
  int iStack_2c;
  int iStack_28;
  
  puVar5 = (uint *)(param_1 + 0xa0);
  pcStack_30 = param_2;
  iStack_2c = param_3;
  iStack_28 = param_4;
  iVar2 = FUN_67faa850();
  bVar8 = iVar2 < 0;
  do {
    if (bVar8) goto LAB_67faaae8;
    uVar7 = *(undefined4 *)(param_1 + 0x80);
    FUN_67fb3f4a(uVar7,0x200);
    FUN_67faa710(param_1,param_2,uVar7,&pcStack_30);
    iVar2 = FUN_67fa9fea(param_1,(uint)pcStack_30 & 0xffff);
    bVar8 = true;
  } while (iVar2 < 0);
  iVar3 = FUN_67faf362(param_1,uVar7,puVar5,(uint)pcStack_30 & 0xffff);
  iStack_28 = param_1 + 0xe4;
  iStack_2c = param_1 + 0x348;
  if (iVar3 < 0) {
LAB_67faaa06:
    FUN_67facee0(param_1,iStack_28);
    FUN_67faa2e2(param_1);
    bVar6 = 0;
    do {
      FUN_67fa877c(1000);
      iVar2 = FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar5);
      if ((0x1d < bVar6) || (iVar2 < 0)) break;
      bVar6 = bVar6 + 1;
    } while ((*(ushort *)puVar5 & 0x1fff) >> 9 != 4);
    if ((*param_2 == '\x06') && (-1 < (int)(*puVar5 << 6))) {
      *(undefined1 *)(param_1 + 0x9b) = 0;
      FUN_67fb3f8e(iStack_2c,0x3e0);
      FUN_67faa6bc(param_1);
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xffffff7f;
    }
  }
  else {
    if ((*param_2 == '\x06') && (iVar2 = func_0x67fafafc(param_1), iVar2 < 0)) {
      FUN_67facee0(param_1,iStack_28);
      FUN_67faa2e2(param_1);
    }
    uVar4 = _DAT_67faaca0;
    if ((*puVar5 & _DAT_67faaca0) != 0) {
LAB_67faa9fe:
      iVar3 = -0x39;
      goto LAB_67faaa06;
    }
    if (*param_2 == '\x06') {
      FUN_67fa877c(3000);
    }
    bVar6 = 0;
    do {
      iVar3 = FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar5);
      if ((0x1d < bVar6) || (iVar3 < 0)) {
        if ((*puVar5 & uVar4) != 0) goto LAB_67faa9fe;
        if (iVar3 < 0) goto LAB_67faaa06;
        break;
      }
      if ((*puVar5 & uVar4) != 0) goto LAB_67faa9fe;
      bVar6 = bVar6 + 1;
    } while ((*puVar5 & 0x1fff) >> 9 != 4);
  }
  FUN_67fa9fea(param_1,0x200);
  iVar2 = iVar3;
  if (iVar3 < 0) goto LAB_67faaae8;
  cVar1 = *param_2;
  iVar2 = -0x39;
  if ((((cVar1 == '\x04') || (cVar1 == '\x03')) || (cVar1 == '\x05')) || (cVar1 == '\x06')) {
    if (((int)(*puVar5 << 6) < 0) || (iVar3 = FUN_67fa9d48(param_1), iVar2 = iVar3, iVar3 < 0))
    goto LAB_67faaae8;
    if (*param_2 == '\x06') {
      *(undefined1 *)(param_1 + 0x9b) = 0;
      FUN_67fb3f8e(iStack_2c,0x3e0);
      iVar3 = FUN_67faa6bc(param_1);
    }
    if ((*param_2 != '\x05') && (*param_2 != '\x06')) goto LAB_67faaadc;
    uVar4 = *(uint *)(param_1 + 0x98) & 0xffffff7f;
  }
  else {
    if (-1 < (int)(*puVar5 << 6)) goto LAB_67faaae8;
LAB_67faaadc:
    uVar4 = *(uint *)(param_1 + 0x98) | 0x80;
  }
  *(uint *)(param_1 + 0x98) = uVar4;
  iVar2 = iVar3;
LAB_67faaae8:
  return CONCAT44(pcStack_30,iVar2);
}

