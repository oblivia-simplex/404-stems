// FUN_68003d58 @ 0x68003d58 (304 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68003d58(uint param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 uStack_37;
  uint uStack_34;
  uint uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1a;
  
  uVar4 = uRam802e7638;
  uVar3 = uRam802e7634;
  uVar2 = uRam802e7630;
  uVar7 = _DAT_802e762c;
  piVar1 = _DAT_802e7624;
  if (-1 < (int)((uint)bRam802e7640 << 0x1e)) {
    return 0xffffffff;
  }
  uVar8 = param_1 & 0xff;
  uVar5 = 0xfffffffc;
  switch(uVar8) {
  case 0:
    *(uint *)(*_DAT_802e7624 + 0x10) = *(uint *)(*_DAT_802e7624 + 0x10) & 0xfffffffe;
    return 0;
  case 1:
  case 3:
    iVar6 = *_DAT_802e7624;
    *(uint *)(iVar6 + 0x24) = *(uint *)(iVar6 + 0x24) | 1;
    FUN_68004bb8(iVar6,uVar7,0x8003dfc1,uVar4,uVar2,uVar3);
    uRam802e763c = param_2;
    break;
  case 2:
  case 4:
    iVar6 = *_DAT_802e7624;
    *(uint *)(iVar6 + 0x24) = *(uint *)(iVar6 + 0x24) & 0xfffffffe;
    FUN_68005240(iVar6,uVar7,0x8003dfe1,uVar4,uVar2,uVar3);
    break;
  case 0x10:
    uStack_34 = 0;
    iVar6 = *_DAT_802e7624;
    *(uint *)(iVar6 + 0x10) = *(uint *)(iVar6 + 0x10) & 0xfffffffe;
    if ((*(uint *)(iVar6 + 0x24) & 1) == 0) {
      return 0xfffffffc;
    }
    uVar7 = (*(code *)piVar1[2])();
    iVar6 = FUN_68004ad8(iVar6,param_2,uVar7,&uStack_34);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    *(uint *)(*_DAT_802e7624 + 0x10) = *(uint *)(*_DAT_802e7624 + 0x10) | 1;
    uRam802e763c = param_2;
    return 0;
  case 0x11:
    uVar5 = uRam802e763c;
    if ((*(uint *)(*_DAT_802e7624 + 0x24) & 1) == 0) {
      uVar5 = 0xfffffffc;
    }
    return uVar5;
  case 0x12:
    func_0x68005028(*_DAT_802e7624,param_2 & 0xff);
    return 0;
  case 0x13:
    goto code_r0x68003fda;
  case 0x14:
    iVar6 = *_DAT_802e7624;
    if ((*(uint *)(iVar6 + 0x24) & 1) != 0) {
      FUN_68004b98(iVar6,_DAT_802e762c);
      return 0;
    }
    FUN_68005220(iVar6,_DAT_802e762c);
    return 0;
  }
  piVar1 = _DAT_802e7624;
  func_0x68004518(&uStack_34);
  func_0x680050c0(&uStack_40);
  if (uVar8 == 4) {
    uStack_37 = 1;
    iVar6 = piVar1[1];
  }
  else {
    if (uVar8 == 3) {
      uStack_1a = 2;
    }
    iVar6 = piVar1[1];
  }
  uVar5 = iVar6 - 1;
  if (uVar5 < 4) {
    uStack_28 = *(undefined4 *)(uVar5 * 4 + 0x68004044);
    uStack_24 = *(undefined4 *)(uVar5 * 4 + 0x68004054);
    uStack_20 = *(undefined4 *)(uVar5 * 4 + 0x68004064);
  }
  switch((param_1 & 0x7ff) >> 8) {
  case 0:
    if ((*(uint *)(*piVar1 + 0x24) & 1) == 0) {
      uStack_3c = 0;
    }
    else {
      uStack_2c = 0;
    }
    break;
  case 1:
    if ((*(uint *)(*piVar1 + 0x24) & 1) == 0) {
      uStack_3c = 0x100;
    }
    else {
      uStack_2c = 0x100;
    }
    break;
  case 2:
    if ((*(uint *)(*piVar1 + 0x24) & 1) == 0) {
      uStack_3c = 1;
    }
    else {
      uStack_2c = 1;
    }
    break;
  case 3:
    if ((*(uint *)(*piVar1 + 0x24) & 1) == 0) {
      uStack_3c = 0x101;
    }
    else {
      uStack_2c = 0x101;
    }
  }
  uVar8 = param_1 & 0x3f000;
  uVar5 = uStack_30;
  if (uVar8 != 0) {
    if (uVar8 < 0x7001) {
      return 0xfffffff7;
    }
    uVar5 = uVar8 >> 0xc;
    if ((*(uint *)(*piVar1 + 0x24) & 1) == 0) {
      uStack_40 = uVar8 >> 0xc;
      uVar5 = uStack_30;
    }
  }
  uStack_30 = uVar5;
  iVar6 = *piVar1;
  uVar5 = *(uint *)(iVar6 + 0x24) & 1;
  if ((int)(param_1 << 0xd) < 0) {
    if (uVar5 == 0) {
      uStack_3a = 1;
    }
    else {
      uStack_2a = 1;
    }
  }
  else if (uVar5 == 0) {
    uStack_3a = 0;
  }
  else {
    uStack_2a = 0;
  }
  uStack_34 = param_2;
  if ((*(uint *)(iVar6 + 0x24) & 1) == 0) {
    if ((bRam802e7640 & 4) != 0) {
      func_0x68004428(iVar6);
      iVar6 = *piVar1;
    }
    FUN_680050d0(iVar6,&uStack_40);
  }
  else {
    if ((bRam802e7640 & 4) != 0) {
      func_0x68004428(iVar6);
      iVar6 = *piVar1;
    }
    uVar7 = (*(code *)piVar1[2])();
    FUN_68004540(iVar6,&uStack_34,uVar7);
  }
  bRam802e7640 = bRam802e7640 | 4;
  uVar5 = 0;
code_r0x68003fda:
  return uVar5;
}

