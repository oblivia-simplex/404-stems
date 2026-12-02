// FUN_67ff0288 @ 0x67ff0288 (1864 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ff0288(void)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  ushort uVar11;
  undefined4 local_34;
  undefined2 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  
  _DAT_83008b4c = 0;
  _DAT_83008b50 = 0x1f;
  _DAT_83008b54 = 0;
  _DAT_83008b58 = 0x1f;
  _DAT_83008b5c = 0;
  _DAT_83008b60 = 0x1f;
  _DAT_83008b64 = 0;
  _DAT_83008b68 = 0x1f;
  _DAT_83008b6c = 0;
  local_2c = 0x320000;
  local_28 = 0xffff;
  _DAT_83008b70 = 0x1f;
  uVar3 = FUN_6809f890(0x82e02518,&local_2c);
  if (uVar3 == 0) {
    return;
  }
  if ((-1 < DAT_82e109f5) && (DAT_82e109f4 == '\0')) {
    local_34 = 0;
    _DAT_83008b50 = FUN_68060578(0x82e10370,0x25,&local_34);
    _DAT_83008b4c = local_34;
    _DAT_83008b58 = FUN_68060578(0x82e10370,0x26,&local_34);
    _DAT_83008b54 = local_34;
    _DAT_83008b60 = FUN_68060578(0x82e10370,0x27,&local_34);
    _DAT_83008b5c = local_34;
    _DAT_83008b68 = FUN_68060578(0x82e10370,0x28,&local_34);
    _DAT_83008b64 = local_34;
    _DAT_83008b70 = FUN_68060578(0x82e10370,0x29,&local_34);
    _DAT_83008b6c = local_34;
LAB_67ff052a:
    uVar3 = (uint)DAT_83008b4c;
    uVar10 = _DAT_83008b50;
    goto LAB_67ff0530;
  }
  if (uVar3 == 0x3c) {
LAB_67ff0384:
    local_30 = 0xffff;
    local_34 = 0x5e0000;
    uVar7 = FUN_6809f890(0x82e02518,&local_34);
    local_34 = CONCAT22(0x62,(undefined2)local_34);
    uVar5 = FUN_6809f890(0x82e02518,&local_34);
    _DAT_83008b4c = 0;
    _DAT_83008b50 = 0x1f;
    _DAT_83008b54 = 0;
    _DAT_83008b58 = 0x1f;
    _DAT_83008b5c = 0;
    _DAT_83008b60 = 0x1f;
    _DAT_83008b64 = 0;
    _DAT_83008b68 = 0x1f;
    iVar4 = FUN_6809be40();
    _DAT_83008b6c = 0;
    uVar3 = uVar7;
    if (iVar4 == 1) {
      _DAT_83008b70 = 0x1f;
      iVar4 = FUN_6809ef98(0x82e01144,0xa3,0);
      if ((((iVar4 == 1) && (iVar4 = FUN_67ff6988(), uVar3 = uVar5, iVar4 != 0)) ||
          (iVar4 = FUN_6809ef98(0x82e01144,0xa3,0), uVar3 = uVar7, iVar4 != 2)) ||
         (iVar4 = FUN_6809ef98(0x82e01144,0xa6,0), iVar4 == 0)) goto LAB_67ff0506;
      iVar4 = FUN_6809ef98(0x82e01144,0x65,0);
      _DAT_83008b50 = 0xff;
      if (iVar4 == 0) {
        _DAT_83008b50 = 0x1f;
      }
      _DAT_83008b4c = (uint)(iVar4 != 0);
      uVar10 = 0xff;
      iVar4 = FUN_6809ef98(0x82e01144,0x65,1);
      _DAT_83008b58 = 0xff;
      if (iVar4 == 0) {
        _DAT_83008b58 = 0x1f;
      }
      _DAT_83008b54 = (uint)(iVar4 != 0);
      iVar4 = FUN_6809ef98(0x82e01144,0x65,2);
      _DAT_83008b60 = 0xff;
      if (iVar4 == 0) {
        _DAT_83008b60 = 0x1f;
      }
      _DAT_83008b5c = (uint)(iVar4 != 0);
      iVar4 = FUN_6809ef98(0x82e01144,0x65,3);
      _DAT_83008b68 = 0xff;
      if (iVar4 == 0) {
        _DAT_83008b68 = 0x1f;
      }
      _DAT_83008b64 = (uint)(iVar4 != 0);
      iVar4 = FUN_6809ef98(0x82e01144,0x65,4);
      if (iVar4 == 0) {
        uVar10 = 0x1f;
      }
      _DAT_83008b6c = (uint)(iVar4 != 0);
      _DAT_83008b70 = uVar10;
    }
    else {
LAB_67ff0506:
      _DAT_83008b6c = 0;
      _DAT_83008b70 = 0;
      if (uVar3 < 4) {
        puVar9 = *(undefined4 **)(&DAT_67ff0a5c + uVar3 * 4);
        **(undefined4 **)(&DAT_67ff0a4c + uVar3 * 4) = 1;
        *puVar9 = 0xff;
      }
    }
    goto LAB_67ff052a;
  }
  if (uVar3 == 0x3b) {
LAB_67ff0372:
    thunk_EXT_FUN_0000f89e(&DAT_83008b4c,0x28);
    uVar3 = 0;
    uVar10 = 0;
    goto LAB_67ff0530;
  }
  iVar4 = FUN_6809a538();
  if (uVar3 != 0x37 && iVar4 != 0) goto LAB_67ff0384;
  if (uVar3 == 0x40) goto LAB_67ff0372;
  if ((uVar3 & 0xfffffffe) != 0x3e) {
    uVar2 = prj_get_param(0x82e2cd08,0,0);
    if (uVar3 == 0x2d) {
      iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if ((((iVar4 < 4) && (iVar4 != 3)) && (iVar8 != 3 || (iVar4 != 2 || 0x7fffffff < uVar7))) &&
         ((iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x77,0), iVar4 != 0xb ||
          ((iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x8d,0), iVar4 == 0 &&
           (iVar4 = FUN_67ff65a8(), iVar4 == 0)))))) {
        uVar2 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
      }
    }
    iVar4 = FUN_6809be40();
    if ((iVar4 == 0xf) && (DAT_82e0e755 != '\0')) {
      uVar2 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
    }
    if (uVar3 == 0xd) {
      uVar2 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
    }
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((iVar4 < 2) &&
       ((iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar4 == 8 ||
        (iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar4 == 10)))) {
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x79,0);
      if (iVar4 != -1) {
        uVar2 = FUN_680a8190(&DAT_82dffc88,0x82,0);
      }
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar4 == 8) && (iVar4 = FUN_6809ef98(0x82e01144,0x2a,0), iVar4 != 0)) {
        uVar2 = FUN_680a8190(&DAT_82dffc88,0x94,0);
      }
    }
    uVar10 = 1;
    uVar11 = 0;
    if (0 < (short)uVar2) {
      uVar11 = uVar2;
    }
    if (8 < (short)uVar11) {
      uVar11 = 9;
    }
    uVar2 = uVar11 + 0x25;
    if (4 < (short)uVar11) {
      uVar2 = uVar11 | 0x20;
      uVar10 = 2;
    }
    *(undefined4 *)((uint)uVar2 * 8 + -0x7cff75dc) = uVar10;
    *(undefined4 *)((uint)uVar2 * 8 + -0x7cff75d8) = 0xff;
    switch(uVar3) {
    case 7:
      _DAT_83008b4c = 0;
      _DAT_83008b70 = 0x1f;
      _DAT_83008b50 = 0x1f;
      _DAT_83008b54 = 0;
      _DAT_83008b58 = 0x1f;
      _DAT_83008b5c = 0;
      _DAT_83008b60 = 0x1f;
      _DAT_83008b64 = 0;
      _DAT_83008b68 = 0x1f;
      _DAT_83008b6c = 0;
      cVar1 = FUN_6809ef98(0x82e01144,0x17,0);
      uVar10 = 0x16;
      if (cVar1 == '\0') {
        uVar10 = 0x15;
      }
      uVar3 = FUN_6809ef98(0x82e01144,uVar10,0);
      if (-1 < (int)uVar3) {
        uVar10 = 1;
        if (4 < (int)uVar3) {
          uVar10 = 2;
        }
        iVar4 = (uVar3 % 5) * 8;
        *(undefined4 *)(&DAT_83008b4c + iVar4) = uVar10;
        *(undefined4 *)(&DAT_83008b50 + iVar4) = 0xff;
      }
      break;
    case 9:
    case 10:
    case 0x10:
    case 0x12:
    case 0x14:
    case 0x37:
      _DAT_83008b4c = 0;
      _DAT_83008b70 = 0x1f;
      _DAT_83008b50 = 0x1f;
      _DAT_83008b54 = 0;
      _DAT_83008b58 = 0x1f;
      _DAT_83008b5c = 0;
      _DAT_83008b60 = 0x1f;
      _DAT_83008b64 = 0;
      _DAT_83008b68 = 0x1f;
      _DAT_83008b6c = 0;
      break;
    case 0x1d:
    case 0x1e:
    case 0x22:
    case 0x24:
    case 0x27:
    case 0x2a:
      _DAT_83008b4c = 0;
      _DAT_83008b50 = 0x1f;
      _DAT_83008b54 = 0;
      _DAT_83008b58 = 0x1f;
      _DAT_83008b5c = 0;
      _DAT_83008b60 = 0x1f;
      _DAT_83008b64 = 0;
      _DAT_83008b68 = 0x1f;
      _DAT_83008b6c = 0;
      _DAT_83008b70 = 0x1f;
      if (uVar3 != 0x28) break;
    case 0x28:
      _DAT_83008b4c = 0;
      _DAT_83008b50 = 0x1f;
      _DAT_83008b54 = 0;
      _DAT_83008b58 = 0x1f;
      _DAT_83008b5c = 0;
      _DAT_83008b60 = 0x1f;
      _DAT_83008b64 = 0;
      _DAT_83008b68 = 0x1f;
      _DAT_83008b6c = 0;
      _DAT_83008b70 = 0x1f;
      iVar4 = prm_get(&DAT_82e009d0,0xa8,0xffffffff);
      iVar8 = 0x25;
      if (4 < iVar4) {
        iVar8 = 0x20;
      }
      uVar10 = 1;
      if (4 < iVar4) {
        uVar10 = 2;
      }
      *(undefined4 *)((iVar4 + iVar8) * 8 + -0x7cff75dc) = uVar10;
      *(undefined4 *)((iVar4 + iVar8) * 8 + -0x7cff75d8) = 0xff;
    }
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar4 == 6) {
      iVar4 = FUN_67ff6598();
      if (iVar4 != 0) {
        _DAT_83008b4c = 1;
        _DAT_83008b58 = 0xff;
        _DAT_83008b50 = 0xff;
        _DAT_83008b54 = 1;
        _DAT_83008b5c = 0;
        _DAT_83008b70 = 0x1f;
        _DAT_83008b60 = 0x1f;
        _DAT_83008b64 = 0;
        _DAT_83008b68 = 0x1f;
        _DAT_83008b6c = 0;
      }
    }
    else if ((iVar4 == 0) && (iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar4 == 9)) {
      _DAT_83008b4c = 0;
      _DAT_83008b50 = 0x1f;
      _DAT_83008b54 = 0;
      _DAT_83008b58 = 0x1f;
      _DAT_83008b5c = 0;
      _DAT_83008b60 = 0x1f;
      _DAT_83008b64 = 0;
      _DAT_83008b68 = 0x1f;
      _DAT_83008b6c = 0;
      _DAT_83008b70 = 0x1f;
      cVar1 = FUN_680a8190(&DAT_82dffc88,0x8c,0);
      uVar10 = 0x8a;
      if (cVar1 == '\0') {
        uVar10 = 0x8b;
      }
      uVar3 = FUN_680a8190(&DAT_82dffc88,uVar10,0);
      if (-1 < (int)uVar3) {
        uVar10 = 1;
        if (4 < (int)uVar3) {
          uVar10 = 2;
        }
        iVar4 = (uVar3 % 5) * 8;
        *(undefined4 *)(&DAT_83008b4c + iVar4) = uVar10;
        *(undefined4 *)(&DAT_83008b50 + iVar4) = 0xff;
      }
    }
    iVar4 = FUN_6809ef98(0x82e01144,0x79,0);
    if ((iVar4 != 0) && (iVar4 = FUN_6809be40(), iVar4 == 1)) {
      _DAT_83008b6c = 5;
      _DAT_83008b70 = 0xff;
    }
    FUN_6809a3d0(0x25,(int)DAT_83008b4c,_DAT_83008b50);
    FUN_6809a3d0(0x26,(int)DAT_83008b54,_DAT_83008b58);
    FUN_6809a3d0(0x27,(int)DAT_83008b5c,_DAT_83008b60);
    FUN_6809a3d0(0x28,(int)DAT_83008b64,_DAT_83008b68);
    FUN_6809a3d0(0x29,(int)DAT_83008b6c,_DAT_83008b70);
    return;
  }
  uVar10 = 0;
  uVar6 = FUN_6809ef98(0x82e01144,0x8b,0);
  thunk_EXT_FUN_0000f89e(&DAT_83008b4c,0x28);
  switch(uVar6) {
  case 0:
    uVar3 = 1;
    break;
  case 1:
    _DAT_83008b54 = 1;
    goto LAB_67ff099a;
  case 2:
    _DAT_83008b5c = 1;
    goto LAB_67ff09a6;
  case 3:
    _DAT_83008b64 = 1;
    goto LAB_67ff09b2;
  case 4:
    _DAT_83008b6c = 1;
    goto LAB_67ff09be;
  case 5:
    uVar3 = 2;
    break;
  case 6:
    _DAT_83008b54 = 2;
LAB_67ff099a:
    puVar9 = (undefined4 *)&DAT_83008b58;
LAB_67ff09c6:
    uVar10 = 0;
    uVar3 = 0;
    goto LAB_67ff09ca;
  case 7:
    _DAT_83008b5c = 2;
LAB_67ff09a6:
    puVar9 = (undefined4 *)&DAT_83008b60;
    goto LAB_67ff09c6;
  case 8:
    _DAT_83008b64 = 2;
LAB_67ff09b2:
    puVar9 = (undefined4 *)&DAT_83008b68;
    goto LAB_67ff09c6;
  case 9:
    _DAT_83008b6c = 2;
LAB_67ff09be:
    puVar9 = (undefined4 *)&DAT_83008b70;
    goto LAB_67ff09c6;
  default:
    uVar3 = 0;
    goto LAB_67ff0530;
  }
  puVar9 = (undefined4 *)&DAT_83008b50;
  uVar10 = 0xff;
  _DAT_83008b4c = uVar3;
LAB_67ff09ca:
  *puVar9 = 0xff;
LAB_67ff0530:
  FUN_6809a3d0(0x25,uVar3,uVar10);
  FUN_6809a3d0(0x26,(int)DAT_83008b54,_DAT_83008b58);
  FUN_6809a3d0(0x27,(int)DAT_83008b5c,_DAT_83008b60);
  FUN_6809a3d0(0x28,(int)DAT_83008b64,_DAT_83008b68);
  FUN_6809a3d0(0x29,(int)DAT_83008b6c,_DAT_83008b70);
  return;
}

