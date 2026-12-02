// FUN_68035d40 @ 0x68035d40 (20 bytes)

/* WARNING: Removing unreachable block (ram,0x68036c44) */
/* WARNING: Removing unreachable block (ram,0x68036c64) */
/* WARNING: Removing unreachable block (ram,0x68036c82) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined *
FUN_68035d40(undefined *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 unaff_r4;
  int iVar12;
  undefined4 unaff_r5;
  int iVar13;
  int iVar14;
  undefined4 unaff_r7;
  int iVar15;
  undefined4 unaff_lr;
  
  puVar5 = param_1;
  switch(param_2) {
  case 0:
    puVar5 = (undefined *)(uint)(byte)param_1[0x101];
    param_2 = 0x68035e36;
    switch(puVar5) {
    case (undefined *)0x0:
      if (param_1[0x80] != '\0') {
        *(undefined4 *)(param_1 + 0xac) = 0;
        *(undefined4 *)(param_1 + 0xb0) = 0;
        FUN_68086650(param_1,param_1[0xb4]);
        param_1[0xb5] = param_1[0xb4];
        *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x50);
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(undefined4 *)(param_1 + 0x94) = 0;
        param_1[0x84] = 0;
        *(undefined2 *)(param_1 + 0x82) = 0;
        thunk_EXT_FUN_0000f89e(0x80bbd070,3000);
        iVar10 = sys_get(&DAT_80591adc,0x1d,0);
        _DAT_8059222e = 0;
        if (iVar10 - 1U < 10) {
          _DAT_8059222e = *(undefined2 *)((iVar10 - 1U) * 2 + -0x7fe560fc);
        }
        param_1[0x85] = 1;
        FUN_680a47c8();
        if (param_1[0x101] != '\x01') {
          FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
          param_1[0x100] = 0;
        }
        param_1[0x101] = 1;
        FUN_680a47b8();
        _DAT_802496f0 = 0xffff;
        return &DAT_802496f0;
      }
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      FUN_68086650(param_1,param_1[0xb4]);
      *(undefined4 *)(param_1 + 0x9c) = 0;
      param_1[0xb5] = param_1[0xb4];
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x94) = 0;
      FUN_680a47c8();
      if (param_1[0x101] != '\x02') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      }
      uVar4 = 2;
      break;
    case (undefined *)0x1:
      FUN_680a47c8();
      if (param_1[0x101] != '\0') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      }
      uVar4 = 0;
      break;
    case (undefined *)0x2:
      if (*(int *)(param_1 + 0x90) == 0) {
        FUN_680a47c8();
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] = '\0';
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] = '\0';
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] = -0x80;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] = '?';
        *(undefined4 *)(param_1 + 0xec) = 0x4000;
        param_1[0x78] = 0;
        if (param_1[0x101] != '\x05') {
          FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
          *(undefined4 *)(param_1 + 0xa8) = 0x80;
          *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
          param_1[0x102] = 0;
        }
        param_1[0x101] = 5;
        uVar6 = *(undefined4 *)(param_1 + 0x94);
        param_1[0x87] = 0;
        *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x50) = uVar6;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(undefined4 *)(param_1 + 0xa0) = uVar6;
        *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
        uVar6 = FUN_680373b0(param_1,uVar6,*(undefined4 *)(param_1 + 0x7c));
        *(undefined4 *)(param_1 + 0x7c) = uVar6;
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0xe8) = 0;
        FUN_680a47b8();
        _DAT_802496f0 = 0xffff;
        return &DAT_802496f0;
      }
    case (undefined *)0x3:
      FUN_680a47c8();
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] = -0x80;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] = '?';
      *(undefined4 *)(param_1 + 0xec) = 0x4000;
      if (param_1[0x101] != '\b') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
      }
      param_1[0x101] = 8;
      uVar6 = *(undefined4 *)(param_1 + 0x94);
      param_1[0x87] = 0;
      *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x50) = uVar6;
      *(undefined4 *)(param_1 + 0x9c) = 0;
      *(undefined4 *)(param_1 + 0xa0) = uVar6;
      *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
      uVar6 = FUN_680373b0(param_1,uVar6,*(undefined4 *)(param_1 + 0x7c));
      *(undefined4 *)(param_1 + 0x7c) = uVar6;
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0xe8) = 0;
      *(undefined2 *)(param_1 + 0xf5) = 0;
      *(undefined4 *)(param_1 + 0xd0) = 0x80;
      *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      param_1[100] = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xa0);
      FUN_680a47b8();
      _DAT_802496f0 = 0xffff;
      return &DAT_802496f0;
    default:
      goto LAB_6803609c;
    case (undefined *)0x5:
      *(undefined4 *)(param_1 + 0xa4) = 0x80;
      *(undefined4 *)(param_1 + 0xe0) = 0x80;
      thunk_EXT_FUN_0000408c(10,0x68035e36);
      FUN_680a47c8();
      if (param_1[0x101] != '\x06') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        param_1[0x102] = 0;
      }
      param_1[0x101] = 6;
      FUN_680a47b8();
      *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0xe8) = 0;
      if (-1 < *(int *)(param_1 + 0xb8)) {
        *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xc0);
      }
      _DAT_802496f0 = 0xffff;
      return (undefined *)0xffffffff;
    case (undefined *)0x6:
      *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
      FUN_680a47c8();
      if (param_1[0x101] != '\x05') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        *(undefined4 *)(param_1 + 0xa8) = 0x80;
        *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
        param_1[0x102] = 0;
      }
      param_1[0x101] = 5;
      FUN_680a47b8();
      param_1[0x87] = 0;
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0xe8) = 0;
      if (-1 < *(int *)(param_1 + 0xb8)) {
        *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xc0);
      }
      goto code_r0x6803644a;
    case (undefined *)0x8:
      goto LAB_67fe8350;
    case (undefined *)0x9:
LAB_67fe8418:
      *(undefined4 *)(param_1 + 0xa4) = 0x80;
      *(undefined4 *)(param_1 + 0xe0) = 0x80;
      thunk_EXT_FUN_0000408c(10,param_2,param_3,param_4,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
      FUN_680a47c8();
      if (param_1[0x101] != '\x06') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        param_1[0x102] = 0;
      }
      param_1[0x101] = 6;
      if (param_1[0xf5] != '\0') {
        *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x98);
        FUN_680880f8(0x202b91e0,0x10);
      }
      *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0xe8) = 0;
      if (-1 < *(int *)(param_1 + 0xb8)) {
        *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xc0);
      }
      FUN_680a47b8();
      _DAT_802496f0 = 0xffff;
      return &DAT_802496f0;
    case (undefined *)0xa:
      *(undefined4 *)(param_1 + 0xa4) = 0x80;
      *(undefined4 *)(param_1 + 0xe0) = 0x80;
      thunk_EXT_FUN_0000408c(10,0x68035e36);
      FUN_680a47c8();
      if (param_1[0x101] != '\x06') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        param_1[0x102] = 0;
      }
      param_1[0x101] = 6;
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0xe8) = 0;
      if (-1 < *(int *)(param_1 + 0xb8)) {
        *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xc0);
      }
      goto code_r0x68036446;
    }
code_r0x68036442:
    param_1[0x101] = uVar4;
code_r0x68036446:
    FUN_680a47b8();
    goto code_r0x6803644a;
  case 1:
    uVar4 = param_1[0x101];
    switch(uVar4) {
    case 0:
    case 1:
    case 2:
    case 3:
      if (*(int *)(param_1 + 0x90) == 0) {
        *(undefined4 *)(param_1 + 0x90) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
    default:
      goto code_r0x6803644a;
    case 5:
      FUN_68036cf8(param_1);
      goto code_r0x6803644a;
    case 6:
      if (param_1[0x80] != '\0') {
        FUN_68036fc8(param_1);
        goto code_r0x6803644a;
      }
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined4 *)(param_1 + 0xfc) = 0;
      thunk_EXT_FUN_0000f89e(0x80bbdc28,0x1000);
      thunk_EXT_FUN_0000f89e(0x80bbec28,0x1000);
      FUN_680a47c8();
      param_1[0x78] = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] = -0x80;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] = '?';
      *(undefined4 *)(param_1 + 0xec) = 0x4000;
      param_1[0x102] = 1;
      goto code_r0x680363f0;
    case 7:
      FUN_680a47c8(uVar4,0x68035e76);
      if (param_1[0x101] != '\x06') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        param_1[0x102] = 0;
      }
      uVar4 = 6;
      break;
    case 8:
      FUN_680a47c8(uVar4,0x68035e76);
      *(undefined4 *)(param_1 + 0xcc) = 0x80;
      if (param_1[0x101] != '\t') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      }
      param_1[0x101] = 9;
      param_1[0x88] = 0;
      goto code_r0x680363f0;
    case 9:
      FUN_680a47c8(uVar4,0x68035e76);
      *(undefined4 *)(param_1 + 0xd0) = 0x80;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      param_1[100] = 0;
      if (param_1[0x101] != '\b') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
      }
      uVar4 = 8;
      break;
    case 10:
      FUN_680a47c8(uVar4,0x68035e76);
      if (param_1[0x101] != '\x05') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        *(undefined4 *)(param_1 + 0xa8) = 0x80;
        *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
        param_1[0x102] = 0;
      }
      uVar4 = 5;
    }
    param_1[0x101] = uVar4;
code_r0x680363f0:
    FUN_680a47b8();
code_r0x6803644a:
    _DAT_802496f0 = 0xffff;
    return &DAT_802496f0;
  case 4:
    puVar5 = (undefined *)(uint)(byte)param_1[0x101];
    if (puVar5 == (undefined *)0x6) {
      FUN_680a47c8();
      if (param_1[0x101] != '\0') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      }
      param_1[0x101] = 0;
      FUN_680a47b8();
      *(undefined2 *)(param_1 + 0xf6) = 0;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] = -0x80;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] = '?';
      *(undefined4 *)(param_1 + 0xec) = 0x4000;
      iVar10 = *(int *)(param_1 + 0x3c);
      iVar15 = *(int *)(param_1 + 0x44);
      iVar14 = -2;
      iVar13 = 0;
      do {
        iVar7 = iVar10 + iVar14;
        iVar9 = iVar15 + iVar14;
        iVar12 = iVar10 + iVar13 * 2;
        iVar11 = iVar15 + iVar13 * 2;
        *(undefined2 *)(iVar7 + 2) = 0;
        *(undefined2 *)(iVar9 + 2) = 0;
        *(undefined2 *)(iVar12 + 2) = 0;
        iVar13 = iVar13 + 4;
        *(undefined2 *)(iVar11 + 2) = 0;
        iVar14 = iVar14 + 8;
        *(undefined2 *)(iVar12 + 4) = 0;
        *(undefined2 *)(iVar11 + 4) = 0;
        *(undefined2 *)(iVar7 + 8) = 0;
        *(undefined2 *)(iVar9 + 8) = 0;
      } while (iVar13 != 0x1d0000);
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xe8) = 0;
      if (-1 < *(int *)(param_1 + 0xb8)) {
        *(undefined4 *)(param_1 + 0xb8) = 0;
      }
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x4c);
      *(undefined4 *)(param_1 + 0x94) = 0;
      FUN_68086650(param_1,param_1[0xb4]);
      *(undefined4 *)(param_1 + 0x9c) = 0;
      param_1[0xb5] = param_1[0xb4];
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xbc) = 0xffffffff;
      param_1[200] = 0;
      *(undefined4 *)(param_1 + 0xd4) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      _DAT_802496f0 = 0xffff;
      return &DAT_802496f0;
    }
    break;
  case 5:
    FUN_680358a8(param_1);
    FUN_680958d8(&DAT_82e46610);
    FUN_68092310(0,0xffffffff);
    FUN_6809f990(9);
    iVar10 = _DAT_805919b0 + 1;
    if (0xfe < _DAT_805919b0) {
      iVar10 = 0;
    }
    if (iVar10 != _DAT_805919b4) {
      iVar14 = _DAT_805919b0 * 0xc;
      iVar13 = _DAT_805919b0 * 0xc;
      _DAT_805919b0 = iVar10;
      *(undefined2 *)(iVar13 + -0x7f4a185c) = 0x23;
      *(undefined2 *)(iVar14 + -0x7f4a185a) = 0xc;
      return (undefined *)0xc;
    }
    return (undefined *)0xc;
  case 6:
    puVar5 = (undefined *)((byte)param_1[0x101] - 5);
    if (puVar5 < (undefined *)0x2) {
      FUN_680a47c8();
      iVar10 = *(int *)(param_1 + 0xb0);
      if (param_1[0xf6] != '\0') {
        uVar8 = (uint)(iVar10 == 0);
        *(uint *)(param_1 + 0xac) = uVar8;
        *(uint *)(param_1 + 0xb0) = uVar8;
        *(uint *)(param_1 + 0xd4) = uVar8;
        *(uint *)(param_1 + 0xd8) = uVar8;
        *(undefined2 *)(param_1 + 0xf6) = 0x100;
        puVar5 = (undefined *)FUN_680a47b8();
        return puVar5;
      }
      if (iVar10 == *(int *)(param_1 + 0xd8)) {
        if (param_1[0xb5] != param_1[0xb4]) {
          param_1[0xb5] = param_1[0xb4];
          *(undefined4 *)(param_1 + 0x9c) = 0;
          *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x50);
          if ((param_1[0x101] & 0xfe) == 6) {
            *(undefined4 *)(param_1 + 0x98) = 0;
            *(undefined4 *)(param_1 + 0xe8) = 0;
          }
        }
      }
      else {
        if (-1 < *(int *)(param_1 + 0xb8)) {
          *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
          *(int *)(param_1 + 0xd8) = iVar10;
          param_1[200] = 0;
          puVar5 = (undefined *)FUN_680a47b8();
          return puVar5;
        }
        *(int *)(param_1 + 0xd8) = iVar10;
        param_1[200] = 0;
        if (param_1[0xb5] != param_1[0xb4]) {
          param_1[0xb5] = param_1[0xb4];
          *(undefined4 *)(param_1 + 0x9c) = 0;
          *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x50);
          if ((param_1[0x101] & 0xfe) == 6) {
            *(undefined4 *)(param_1 + 0x98) = 0;
            *(undefined4 *)(param_1 + 0xe8) = 0;
            puVar5 = (undefined *)FUN_680a47b8();
            return puVar5;
          }
        }
      }
      puVar5 = (undefined *)FUN_680a47b8();
      return puVar5;
    }
    break;
  case 7:
    puVar5 = (undefined *)((byte)param_1[0x101] - 5);
    if (puVar5 < (undefined *)0x2) {
      FUN_680a47c8();
      if (param_1[0xf7] != '\0') {
        uVar8 = (uint)(*(int *)(param_1 + 0xb0) == 0);
        *(uint *)(param_1 + 0xac) = uVar8;
        *(uint *)(param_1 + 0xb0) = uVar8;
        *(uint *)(param_1 + 0xd4) = uVar8;
        *(uint *)(param_1 + 0xd8) = uVar8;
        *(undefined2 *)(param_1 + 0xf6) = 1;
      }
      iVar10 = thunk_EXT_FUN_00004814();
      return (undefined *)(uint)(iVar10 == 0);
    }
    break;
  case 8:
    puVar5 = (undefined *)(uint)(byte)param_1[0x101];
    if ((puVar5 == (undefined *)0x6) &&
       (puVar5 = *(undefined **)(param_1 + 0xb0), puVar5 == *(undefined **)(param_1 + 0xd8))) {
      iVar10 = 0x3c;
      uVar8 = (uint)(puVar5 == (undefined *)0x0);
      *(uint *)(param_1 + 0xd4) = uVar8;
      *(uint *)(param_1 + 0xac) = uVar8;
      *(uint *)(param_1 + 0xb0) = uVar8;
      if (puVar5 == (undefined *)0x0) {
        iVar10 = 0x44;
      }
      *(uint *)(param_1 + 0xd8) = uVar8;
      param_1[0xf6] = 1;
      thunk_EXT_FUN_0000f85a(*(undefined4 *)(param_1 + iVar10),0x3a0000);
      if (*(int *)(param_1 + 0xd4) == 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x3c);
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 0x44);
      }
      puVar5 = (undefined *)thunk_EXT_FUN_0000f85a(uVar6,0x3a0000);
      return puVar5;
    }
    break;
  case 9:
    switch(param_1[0x101]) {
    case 5:
      *(undefined4 *)(param_1 + 0xa4) = 0x80;
      *(undefined4 *)(param_1 + 0xe0) = 0x80;
      thunk_EXT_FUN_0000408c(10);
      FUN_680a47c8();
      if (param_1[0x101] != '\x06') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        param_1[0x102] = 0;
      }
      param_1[0x101] = 6;
      FUN_680a47b8();
      *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0xe8) = 0;
      if (-1 < *(int *)(param_1 + 0xb8)) {
        *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xc0);
      }
      _DAT_802496f0 = 0xffff;
      return (undefined *)0xffffffff;
    default:
      return (undefined *)((byte)param_1[0x101] - 5);
    case 8:
      break;
    case 9:
      goto LAB_67fe8418;
    case 10:
      *(undefined4 *)(param_1 + 0xa4) = 0x80;
      *(undefined4 *)(param_1 + 0xe0) = 0x80;
      thunk_EXT_FUN_0000408c(10);
      FUN_680a47c8();
      if (param_1[0x101] != '\x06') {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        param_1[0x102] = 0;
      }
      param_1[0x101] = 6;
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0xe8) = 0;
      if (-1 < *(int *)(param_1 + 0xb8)) {
        *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xc0);
      }
      FUN_680a47b8();
      _DAT_802496f0 = 0xffff;
      return &DAT_802496f0;
    }
LAB_67fe8350:
    *(undefined4 *)(param_1 + 0xa4) = 0x80;
    *(undefined4 *)(param_1 + 0xe0) = 0x80;
    FUN_680a47c8();
    *(undefined4 *)(param_1 + 0xcc) = 0x80;
    if (param_1[0x101] != '\t') {
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
    }
    param_1[0x101] = 9;
    FUN_680a47b8();
    thunk_EXT_FUN_0000408c(10);
    FUN_680a47c8();
    if (param_1[0xf5] != '\0') {
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x98);
      FUN_680880f8(0x202b91e0,0x10);
    }
    if (param_1[0x101] != '\x06') {
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      param_1[0x102] = 0;
    }
    param_1[0x101] = 6;
    *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0xe8) = 0;
    if (-1 < *(int *)(param_1 + 0xb8)) {
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xc0);
    }
    FUN_680a47b8();
    _DAT_802496f0 = 0xffff;
    return &DAT_802496f0;
  case 100:
    *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
    FUN_680a47c8();
    if (param_1[0x101] != '\x05') {
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      *(undefined4 *)(param_1 + 0xa8) = 0x80;
      *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
      param_1[0x102] = 0;
    }
    param_1[0x101] = 5;
    FUN_680a47b8();
    *(undefined4 *)(param_1 + 0x98) = 0;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] = '\0';
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] = '\0';
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] = -0x80;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] = '?';
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0x4000;
    goto code_r0x6803613a;
  case 0x65:
    puVar5 = &DAT_802496f0;
    _DAT_802496f0 = 0xffff;
    break;
  case 0x66:
    puVar5 = (undefined *)sys_get(&DAT_80591adc,9,0);
    if (puVar5 != (undefined *)0x2) {
      puVar5 = (undefined *)FUN_680a8190(&DAT_82dffc88,0x3f,0);
      puVar3 = _DAT_82e0b93c;
      if (_DAT_82e0b93c != (undefined4 *)0x0) {
        piVar1 = _DAT_82e0b93c + 6;
        piVar2 = _DAT_82e0b93c + 7;
        _DAT_82e0b93c[1] = puVar5;
        if ((int)(uint)(*piVar1 == 0) <= *piVar2) {
          puVar5 = (undefined *)0x0;
          puVar3[10] = 0;
          puVar3[0xb] = 0;
        }
        return puVar5;
      }
      return puVar5;
    }
    break;
  case 0x67:
    puVar5 = (undefined *)sys_get(&DAT_80591adc,9,0);
    if (puVar5 != (undefined *)0x2) {
      puVar5 = (undefined *)FUN_680a8190(&DAT_82dffc88,0x3f,0);
      puVar3 = _DAT_82e0b93c;
      if (_DAT_82e0b93c != (undefined4 *)0x0) {
        piVar1 = _DAT_82e0b93c + 4;
        piVar2 = _DAT_82e0b93c + 5;
        *_DAT_82e0b93c = puVar5;
        if ((int)(uint)(*piVar1 == 0) <= *piVar2) {
          puVar5 = (undefined *)0x0;
          puVar3[8] = 0;
          puVar3[9] = 0;
        }
        return puVar5;
      }
      return puVar5;
    }
    break;
  case 0x68:
    if ((undefined *)(uint)(byte)param_1[0x101] != (undefined *)0x7) {
      return (undefined *)(uint)(byte)param_1[0x101];
    }
    if (*(int *)(param_1 + 0x108) == 3) {
      return (undefined *)0x3;
    }
    FUN_680a47c8();
    if (param_1[0x101] != '\x06') {
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      param_1[0x102] = 0;
    }
    uVar4 = 6;
    goto code_r0x68036442;
  case 0x69:
    *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
    FUN_680a47c8();
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] = '\0';
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] = '\0';
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] = -0x80;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] = '?';
    *(undefined4 *)(param_1 + 0xec) = 0x4000;
    *(undefined4 *)(param_1 + 0xd0) = 0x80;
    param_1[0xf5] = 1;
    uVar6 = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0x94) = uVar6;
    *(undefined4 *)(param_1 + 0xb8) = uVar6;
    *(undefined4 *)(param_1 + 0xbc) = uVar6;
    *(undefined4 *)(param_1 + 0xf0) = uVar6;
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xa0);
    param_1[100] = 0;
    FUN_680880f8(0x202b91e0,8);
    if (param_1[0x101] != '\b') {
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
    }
    param_1[0x101] = 8;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    FUN_680a47b8();
code_r0x6803613a:
    _DAT_802496f0 = 0xffff;
    return &DAT_802496f0;
  }
LAB_6803609c:
  return puVar5;
}

