// FUN_67fdaa98 @ 0x67fdaa98 (1038 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fdaa98(int *param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (((char)param_1[0x29] != '\0') && (iVar1 = FUN_67fde240(), iVar1 != 0)) {
    FUN_67fdcb38(&DAT_82e009d0);
  }
  if ((char)param_1[0x20] == '\0') {
    *(undefined1 *)(param_1 + 0x29) = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    return;
  }
  if (*(char *)((int)param_1 + 0xa5) != '\0') {
    if (*param_1 == -1) {
      param_1[0x27] = 0;
      FUN_6809dae0();
      iVar1 = -1;
    }
    else {
      if (param_1[2] == -1) {
        iVar1 = 1;
      }
      else if (param_1[4] == -1) {
        iVar1 = 2;
      }
      else if (param_1[6] == -1) {
        iVar1 = 3;
      }
      else if (param_1[8] == -1) {
        iVar1 = 4;
      }
      else if (param_1[10] == -1) {
        iVar1 = 5;
      }
      else if (param_1[0xc] == -1) {
        iVar1 = 6;
      }
      else if (param_1[0xe] == -1) {
        iVar1 = 7;
      }
      else if (param_1[0x10] == -1) {
        iVar1 = 8;
      }
      else if (param_1[0x12] == -1) {
        iVar1 = 9;
      }
      else if (param_1[0x14] == -1) {
        iVar1 = 10;
      }
      else if (param_1[0x16] == -1) {
        iVar1 = 0xb;
      }
      else if (param_1[0x18] == -1) {
        iVar1 = 0xc;
      }
      else if (param_1[0x1a] == -1) {
        iVar1 = 0xd;
      }
      else if (param_1[0x1c] == -1) {
        iVar1 = 0xe;
      }
      else if (param_1[0x1e] == -1) {
        iVar1 = 0xf;
      }
      else {
        iVar1 = 0x10;
      }
      param_1[0x27] = iVar1;
      FUN_67fdc980(param_1);
      iVar1 = param_1[param_1[0x21] * 2] % 0x10;
    }
    FUN_680a6c90(&DAT_82dffc88,0x79,iVar1,0);
    *(undefined2 *)(param_1 + 0x29) = 0;
    return;
  }
  iVar1 = param_1[0x21];
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  if (iVar1 != param_1[0x22]) {
    param_1[0x21] = param_1[0x22];
    FUN_67fdca10(param_1);
    *(undefined1 *)(param_1 + 0x29) = 0;
    return;
  }
  if ((char)param_1[0x29] != '\0') {
    FUN_67fdca10(param_1);
    *(undefined1 *)(param_1 + 0x29) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x29) = 0;
  if ((param_1[0x24] == 1) && (*(char *)((int)param_1 + 0xa7) == '\0')) {
    return;
  }
  iVar2 = *param_1;
  if (iVar2 == -1) {
    uVar4 = 0;
  }
  else if (param_1[2] == -1) {
    uVar4 = 1;
  }
  else if (param_1[4] == -1) {
    uVar4 = 2;
  }
  else if (param_1[6] == -1) {
    uVar4 = 3;
  }
  else if (param_1[8] == -1) {
    uVar4 = 4;
  }
  else if (param_1[10] == -1) {
    uVar4 = 5;
  }
  else if (param_1[0xc] == -1) {
    uVar4 = 6;
  }
  else if (param_1[0xe] == -1) {
    uVar4 = 7;
  }
  else if (param_1[0x10] == -1) {
    uVar4 = 8;
  }
  else if (param_1[0x12] == -1) {
    uVar4 = 9;
  }
  else if (param_1[0x14] == -1) {
    uVar4 = 10;
  }
  else if (param_1[0x16] == -1) {
    uVar4 = 0xb;
  }
  else if (param_1[0x18] == -1) {
    uVar4 = 0xc;
  }
  else if (param_1[0x1a] == -1) {
    uVar4 = 0xd;
  }
  else if (param_1[0x1c] == -1) {
    uVar4 = 0xe;
  }
  else {
    uVar4 = 0x10;
    if (param_1[0x1e] == -1) {
      uVar4 = 0xf;
    }
  }
  param_1[0x27] = uVar4;
  if ((param_1[0x24] == 0) && (*(char *)((int)param_1 + 0xa7) == '\0')) {
    if ((int)(uVar4 - 1) <= iVar1) {
      param_1[0x21] = 0;
      param_1[0x22] = 0;
      if (1 < uVar4) {
        FUN_680a6c90(&DAT_82dffc88,0x31,param_1[2],1);
      }
      FUN_680a34b8();
      return;
    }
    iVar3 = iVar1 + 1;
    param_1[0x21] = iVar3;
    param_1[0x22] = iVar3;
    if (iVar3 < (int)(uVar4 - 1)) {
      iVar2 = param_1[iVar1 * 2 + 4];
    }
    FUN_680a6c90(&DAT_82dffc88,0x31,iVar2,1);
    FUN_680a34b8();
    return;
  }
  if (iVar1 < (int)(uVar4 - 1)) {
    iVar2 = iVar1 + 1;
    param_1[0x21] = iVar2;
    param_1[0x22] = iVar2;
    if (iVar2 < (int)(uVar4 - 1)) {
      FUN_680a6c90(&DAT_82dffc88,0x31,param_1[iVar1 * 2 + 4],1);
    }
    FUN_680a34b8();
    return;
  }
  FUN_6809dae0();
  FUN_68093148(param_1,uVar4,0);
  if (*(char *)((int)param_1 + 0xa7) != '\0') {
    *(undefined2 *)((int)param_1 + 0xa6) = 0;
    FUN_680a2b80(0x82e01144,0x27,0,0);
    FUN_6809dae0();
    thunk_EXT_FUN_0000408c(100);
    post_cmd(0x18,0,0);
    FUN_6809dae0();
    DAT_80591a2d = 0;
    FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
    FUN_6809dbd8(0x80591a28,0x2b,0,0);
    FUN_6809dbd8(0x80591a28,0x30,0,0);
    FUN_6809dbd8(0x80591a28,0x35,0,0);
    thunk_EXT_FUN_0000408c(500);
    FUN_680a2b80(0x82e01144,0x36,0,0);
    post_cmd(0x417,1,0);
    FUN_680a2b58();
    FUN_67fde200(param_1[0x2b]);
    prj_set_param(0x82e2cd08,0,param_1[0x2b],0);
    thunk_EXT_FUN_0000408c(1);
    FUN_6809f990(9);
    FUN_680a0058(1);
    prm_set(&DAT_82e009d0,1,param_1[0x2c],0xffffffff);
    if (-1 < _DAT_82e0d6f4) {
      if (DAT_82e0d6e0 == '\0') {
        return;
      }
      chain_file_name(0x82e0d660,extraout_r1,1);
    }
    if (DAT_82e0d6e0 != '\0') {
      DAT_82e0d6e0 = '\0';
    }
    return;
  }
  if (DAT_82e0e755 == '\x02') {
    FUN_67fdfae0();
    return;
  }
  return;
}

