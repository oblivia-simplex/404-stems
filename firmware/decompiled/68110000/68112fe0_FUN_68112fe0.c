// FUN_68112fe0 @ 0x68112fe0 (1758 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68112fe0(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  
  if (*(char *)(param_1 + 0x56a) == '\0') {
    bVar10 = false;
    iVar5 = *(int *)(param_1 + 0x548);
    if (iVar5 == *(int *)(param_1 + 0x544)) goto LAB_681130c2;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x474);
    if ((uVar4 & 0xfffffffe) == 2) {
      iVar5 = *(int *)(param_1 + 0x484);
      iVar2 = *(int *)(param_1 + 0x484);
    }
    else {
      uStack_2c = 2;
      uStack_28 = 0xffff;
      uVar3 = FUN_6809f890(0x82e02518,&uStack_2c);
      *(undefined4 *)(param_1 + 0x47c) = uVar3;
      uStack_2c = 0x10002;
      uStack_28 = 0xffff;
      iVar2 = FUN_6809f890(0x82e02518,&uStack_2c);
      uVar4 = *(uint *)(param_1 + 0x474);
      iVar5 = iVar2 + *(int *)(param_1 + 0x47c) * 0x10;
      *(int *)(param_1 + 0x480) = iVar2;
      iVar2 = *(int *)(param_1 + 0x484);
      _DAT_80592618 = iVar5;
    }
    if ((uVar4 & 0xfffffffe) == 2) {
      *(undefined4 *)(param_1 + 0x484) = 0xffffffff;
      iVar5 = iVar2;
      iVar2 = -1;
    }
    bVar10 = iVar2 != iVar5;
    if (bVar10) {
      *(int *)(param_1 + 0x484) = iVar5;
      *(undefined4 *)(param_1 + 0x548) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x550) = 1;
      *(undefined4 *)(param_1 + 0x4e8) = 0;
      *(undefined4 *)(param_1 + 0x4ec) = 0;
      *(undefined4 *)(param_1 + 0x4f0) = 0;
      *(undefined4 *)(param_1 + 0x420) = 0;
    }
    *(undefined1 *)(param_1 + 0x56a) = 0;
    iVar5 = *(int *)(param_1 + 0x548);
    if (iVar5 == *(int *)(param_1 + 0x544)) {
LAB_681130c2:
      if (*(char *)(param_1 + 0x554) == '\0') goto LAB_68113632;
    }
  }
  if (iVar5 == -1) {
    *(undefined4 *)(param_1 + 0x548) = 0;
    prm_set(&DAT_82e009d0,0x88,0,0xffffffff);
    *(undefined4 *)(param_1 + 0x558) = 0;
    *(undefined4 *)(param_1 + 0x55c) = 0;
    uVar4 = *(uint *)(param_1 + 0x474);
    if (uVar4 == 2) goto LAB_6811312a;
LAB_681130d8:
    if (uVar4 != 1) {
      if ((uVar4 & 0xfffffffe) == 2) {
        iVar5 = *(int *)(param_1 + 0x484);
      }
      else {
        uStack_2c = 2;
        uStack_28 = 0xffff;
        uVar3 = FUN_6809f890(0x82e02518,&uStack_2c);
        *(undefined4 *)(param_1 + 0x47c) = uVar3;
        uStack_2c = 0x10002;
        uStack_28 = 0xffff;
        iVar5 = FUN_6809f890(0x82e02518,&uStack_2c);
        *(int *)(param_1 + 0x480) = iVar5;
        iVar5 = iVar5 + *(int *)(param_1 + 0x47c) * 0x10;
        _DAT_80592618 = iVar5;
      }
LAB_681131aa:
      pcVar6 = *(code **)(*(int *)(param_1 + 0xa0) + 0xc);
      goto LAB_681131ae;
    }
    uVar3 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
    (**(code **)(*(int *)(param_1 + 0xa0) + 0xc))((int *)(param_1 + 0xa0),uVar3);
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x474);
    if (uVar4 != 2) goto LAB_681130d8;
LAB_6811312a:
    iVar5 = *(int *)(param_1 + 0x484);
    if (*(int *)(param_1 + 0x478) == 0) goto LAB_681131aa;
    iVar5 = prm_get(&DAT_82e009d0,0xa5,(int)(short)iVar5);
    pcVar6 = *(code **)(*(int *)(param_1 + 0xa0) + 0xc);
LAB_681131ae:
    (*pcVar6)(param_1 + 0xa0,iVar5);
  }
  *(undefined4 *)(param_1 + 0x544) = *(undefined4 *)(param_1 + 0x548);
  if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
    iVar5 = *(int *)(param_1 + 0x484);
  }
  else {
    uStack_2c = 2;
    uStack_28 = 0xffff;
    uVar3 = FUN_6809f890(0x82e02518,&uStack_2c);
    *(undefined4 *)(param_1 + 0x47c) = uVar3;
    uStack_2c = 0x10002;
    uStack_28 = 0xffff;
    iVar5 = FUN_6809f890(0x82e02518,&uStack_2c);
    *(int *)(param_1 + 0x480) = iVar5;
    iVar5 = iVar5 + *(int *)(param_1 + 0x47c) * 0x10;
    _DAT_80592618 = iVar5;
  }
  uStack_28 = (undefined2)iVar5;
  uStack_2c = 0x660002;
  uVar4 = FUN_6809f890(0x82e02518,&uStack_2c);
  *(uint *)(param_1 + 0x3f8) = uVar4;
  iVar5 = (int)((longlong)(int)uVar4 * -0x7efdfbf7 + ((ulonglong)uVar4 << 0x20) >> 0x20);
  iVar5 = (iVar5 >> 6) - (iVar5 >> 0x1f);
  iVar2 = (int)((ulonglong)((longlong)(iVar5 * 0x80) * -0x7efdfbf7) >> 0x20) + iVar5 * 0x80;
  uVar7 = *(uint *)(param_1 + 0x548);
  iVar8 = 1 << (uVar7 & 0xff);
  iVar2 = ((iVar2 >> 6) - (iVar2 >> 0x1f)) / iVar8;
  iVar5 = iVar5 / iVar8;
  *(int *)(param_1 + 0x4d8) = iVar5;
  *(int *)(param_1 + 0x4dc) = iVar2;
  if ((uVar7 == 0) && (iVar5 * 0x7f < (int)uVar4)) {
    iVar5 = iVar5 + 1;
    *(int *)(param_1 + 0x4d8) = iVar5;
    *(int *)(param_1 + 0x4dc) = iVar5;
    iVar2 = iVar5;
  }
  if (iVar5 < 1) {
    iVar5 = 1;
    *(undefined4 *)(param_1 + 0x4d8) = 1;
  }
  if (iVar2 < 1) {
    iVar5 = 1;
    *(undefined4 *)(param_1 + 0x4d8) = 1;
    *(undefined4 *)(param_1 + 0x4dc) = 1;
  }
  iVar2 = iVar5 * -0x80;
  iVar8 = iVar2;
  if (0 < (int)uVar7) {
    iVar8 = iVar5 * -0x7f;
  }
  uVar7 = *(uint *)(param_1 + 0x474);
  uVar9 = iVar8 + uVar4 & ~((int)(iVar8 + uVar4) >> 0x1f);
  sVar1 = -1;
  if (uVar7 == 1) {
    uVar7 = iVar5 * -0x3f + *(int *)(param_1 + 0x3fc);
    uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
    iVar5 = 0;
    if ((int)uVar9 < (int)uVar7) {
      uVar7 = uVar9;
    }
    uVar4 = uVar4 + iVar2 & ~((int)(uVar4 + iVar2) >> 0x1f);
    *(uint *)(param_1 + 0x500) = uVar7;
    do {
      iVar2 = FUN_6805f578(param_1,iVar5);
      if (((*(int *)(param_1 + 0x474) == 2) && (iVar5 == 0)) && (*(int *)(param_1 + 0x478) == 1)) {
        uStack_28 = (undefined2)*(undefined4 *)(param_1 + 0x484);
        uStack_2c = 0x670002;
        iVar2 = FUN_6809f890(0x82e02518,&uStack_2c);
      }
      uVar7 = iVar2 + *(int *)(param_1 + 0x4d8) * -0x3f;
      uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
      if ((int)uVar4 < (int)uVar7) {
        uVar7 = uVar4;
      }
      *(uint *)(param_1 + 0x504 + iVar5 * 4) = uVar7;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x10);
LAB_68113404:
    iVar5 = prm_get(&DAT_82e009d0,0xa5,(int)sVar1);
    iVar2 = *(int *)(param_1 + 0x550);
    if (iVar2 == 3) {
      uVar4 = *(uint *)(param_1 + 0x4f0);
    }
    else if (iVar2 == 2) {
      uVar4 = *(uint *)(param_1 + iVar5 * 4 + 0x504);
    }
    else {
      if (iVar2 != 1) goto LAB_68113630;
      uVar4 = *(uint *)(param_1 + 0x500);
    }
LAB_6811362c:
    *(uint *)(param_1 + 0x4e4) = uVar4;
  }
  else {
    if (uVar7 == 2) {
      if (*(int *)(param_1 + 0x478) != 0) {
        uVar7 = iVar5 * -0x3f + *(int *)(param_1 + 0x3fc);
        uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
        iVar5 = 0;
        if ((int)uVar9 < (int)uVar7) {
          uVar7 = uVar9;
        }
        uVar4 = uVar4 + iVar2 & ~((int)(uVar4 + iVar2) >> 0x1f);
        *(uint *)(param_1 + 0x500) = uVar7;
        do {
          iVar2 = FUN_6805f578(param_1,iVar5);
          if (((*(int *)(param_1 + 0x474) == 2) && (iVar5 == 0)) && (*(int *)(param_1 + 0x478) == 1)
             ) {
            uStack_28 = (undefined2)*(undefined4 *)(param_1 + 0x484);
            uStack_2c = 0x670002;
            iVar2 = FUN_6809f890(0x82e02518,&uStack_2c);
          }
          uVar7 = iVar2 + *(int *)(param_1 + 0x4d8) * -0x3f;
          uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
          if ((int)uVar4 < (int)uVar7) {
            uVar7 = uVar4;
          }
          *(uint *)(param_1 + 0x504 + iVar5 * 4) = uVar7;
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0x10);
        sVar1 = *(short *)(param_1 + 0x484);
        goto LAB_68113404;
      }
      uStack_28 = (undefined2)*(undefined4 *)(param_1 + 0x484);
    }
    else {
      if ((uVar7 & 0xfffffffe) == 2) {
        iVar5 = *(int *)(param_1 + 0x484);
      }
      else {
        uStack_2c = 2;
        uStack_28 = 0xffff;
        uVar3 = FUN_6809f890(0x82e02518,&uStack_2c);
        *(undefined4 *)(param_1 + 0x47c) = uVar3;
        uStack_2c = 0x10002;
        uStack_28 = 0xffff;
        iVar5 = FUN_6809f890(0x82e02518,&uStack_2c);
        *(int *)(param_1 + 0x480) = iVar5;
        iVar5 = iVar5 + *(int *)(param_1 + 0x47c) * 0x10;
        _DAT_80592618 = iVar5;
      }
      uStack_28 = (undefined2)iVar5;
    }
    uStack_2c = 0x670002;
    iVar5 = FUN_6809f890(0x82e02518,&uStack_2c);
    uVar4 = iVar5 + *(int *)(param_1 + 0x4d8) * -0x3f;
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if ((int)uVar9 < (int)uVar4) {
      uVar4 = uVar9;
    }
    *(uint *)(param_1 + 0x4e8) = uVar4;
    if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
      iVar5 = *(int *)(param_1 + 0x484);
    }
    else {
      uStack_2c = 2;
      uStack_28 = 0xffff;
      uVar3 = FUN_6809f890(0x82e02518,&uStack_2c);
      *(undefined4 *)(param_1 + 0x47c) = uVar3;
      uStack_2c = 0x10002;
      uStack_28 = 0xffff;
      iVar5 = FUN_6809f890(0x82e02518,&uStack_2c);
      *(int *)(param_1 + 0x480) = iVar5;
      iVar5 = iVar5 + *(int *)(param_1 + 0x47c) * 0x10;
      _DAT_80592618 = iVar5;
    }
    uStack_28 = (undefined2)iVar5;
    uStack_2c = 0x710002;
    iVar5 = FUN_6809f890(0x82e02518,&uStack_2c);
    uVar4 = iVar5 + *(int *)(param_1 + 0x4d8) * -0x3f;
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if ((int)uVar9 < (int)uVar4) {
      uVar4 = uVar9;
    }
    *(uint *)(param_1 + 0x4ec) = uVar4;
    if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
      iVar5 = *(int *)(param_1 + 0x484);
    }
    else {
      uStack_2c = 2;
      uStack_28 = 0xffff;
      uVar3 = FUN_6809f890(0x82e02518,&uStack_2c);
      *(undefined4 *)(param_1 + 0x47c) = uVar3;
      uStack_2c = 0x10002;
      uStack_28 = 0xffff;
      iVar5 = FUN_6809f890(0x82e02518,&uStack_2c);
      *(int *)(param_1 + 0x480) = iVar5;
      iVar5 = iVar5 + *(int *)(param_1 + 0x47c) * 0x10;
      _DAT_80592618 = iVar5;
    }
    uStack_28 = (undefined2)iVar5;
    uStack_2c = 0x680002;
    iVar5 = FUN_6809f890(0x82e02518,&uStack_2c);
    uVar4 = iVar5 + *(int *)(param_1 + 0x4d8) * -0x40;
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if ((int)uVar9 < (int)uVar4) {
      uVar4 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar4;
    if (*(char *)(param_1 + 0x56c) == '\0') {
      iVar5 = *(int *)(param_1 + 0x550);
      if (iVar5 != 3) {
        if (iVar5 == 2) {
          uVar4 = *(uint *)(param_1 + 0x4ec);
        }
        else {
          if (iVar5 != 1) goto LAB_68113630;
          uVar4 = *(uint *)(param_1 + 0x4e8);
        }
      }
      goto LAB_6811362c;
    }
    uVar4 = *(int *)(param_1 + 0x400) + *(int *)(param_1 + 0x4d8) * -0x3f;
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if ((int)uVar9 < (int)uVar4) {
      uVar4 = uVar9;
    }
    *(uint *)(param_1 + 0x4e4) = uVar4;
    *(undefined1 *)(param_1 + 0x56c) = 0;
  }
LAB_68113630:
  bVar10 = true;
LAB_68113632:
  if (0 < *(int *)(param_1 + 0x3f8)) {
    FUN_68111da8(param_1);
  }
  if (bVar10) {
    FUN_6805e038(param_1);
  }
  if (*(char *)(param_1 + 0x554) != '\0') {
    FUN_68095ad8(param_1);
  }
  *(undefined1 *)(param_1 + 0x554) = 0;
  if ((0 < *(int *)(param_1 + 0xac)) &&
     (iVar5 = *(int *)(param_1 + 0xac) + -1, *(int *)(param_1 + 0xac) = iVar5, iVar5 == 0)) {
    iVar5 = *(int *)(param_1 + 0xb0);
    if (iVar5 != -1) {
      prm_set(&DAT_82e009d0,0x67,iVar5,(int)*(short *)(param_1 + 0xbc));
    }
    if (*(int *)(param_1 + 0xb4) != -1) {
      prm_set(&DAT_82e009d0,0x71,*(int *)(param_1 + 0xb4),(int)*(short *)(param_1 + 0xbc));
    }
    if (*(int *)(param_1 + 0xb8) != -1) {
      prm_set(&DAT_82e009d0,0x68,*(int *)(param_1 + 0xb8),(int)*(short *)(param_1 + 0xbc));
    }
    *(int *)(param_1 + 0xb0) = -1;
    *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xbc) = 0xffffffff;
    return;
  }
  return;
}

