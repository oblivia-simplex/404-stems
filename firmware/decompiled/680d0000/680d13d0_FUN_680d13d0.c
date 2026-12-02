// FUN_680d13d0 @ 0x680d13d0 (236 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d13d0(int *param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  int iVar3;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if (*param_1 == -1) {
    iVar2 = 0;
  }
  else if (param_1[2] == -1) {
    iVar2 = 1;
  }
  else if (param_1[4] == -1) {
    iVar2 = 2;
  }
  else if (param_1[6] == -1) {
    iVar2 = 3;
  }
  else if (param_1[8] == -1) {
    iVar2 = 4;
  }
  else if (param_1[10] == -1) {
    iVar2 = 5;
  }
  else if (param_1[0xc] == -1) {
    iVar2 = 6;
  }
  else if (param_1[0xe] == -1) {
    iVar2 = 7;
  }
  else if (param_1[0x10] == -1) {
    iVar2 = 8;
  }
  else if (param_1[0x12] == -1) {
    iVar2 = 9;
  }
  else if (param_1[0x14] == -1) {
    iVar2 = 10;
  }
  else if (param_1[0x16] == -1) {
    iVar2 = 0xb;
  }
  else if (param_1[0x18] == -1) {
    iVar2 = 0xc;
  }
  else if (param_1[0x1a] == -1) {
    iVar2 = 0xd;
  }
  else if (param_1[0x1c] == -1) {
    iVar2 = 0xe;
  }
  else {
    iVar2 = 0x10;
    if (param_1[0x1e] == -1) {
      iVar2 = 0xf;
    }
  }
  param_1[0x27] = iVar2;
  if (_DAT_82dfff48 != 0) {
    *(undefined1 *)((int)param_1 + 0xa5) = 0;
    FUN_68096698();
    if (iVar2 == 0) {
      iVar2 = -1;
      param_1[0x21] = -1;
      param_1[0x22] = -1;
      uVar1 = FUN_68094710(2,0);
      FUN_680a6c90(&DAT_82dffc88,0x31,uVar1,1,unaff_r4,unaff_r5);
    }
    else {
      iVar3 = *param_1;
      param_1[0x21] = 0;
      param_1[0x22] = 0;
      FUN_680a6c90(&DAT_82dffc88,0x31,iVar3,0,unaff_r4,unaff_r5);
      FUN_680a6c90(&DAT_82dffc88,0x79,iVar3 % 0x10,0);
      if ((iVar2 == 1) || (param_1[0x24] == 1)) {
        iVar2 = param_1[0x21];
      }
      else {
        iVar2 = param_1[0x21] + 1;
      }
      FUN_680a6c90(&DAT_82dffc88,0x31,param_1[iVar2 * 2],1,unaff_r4,unaff_r5);
      iVar2 = param_1[param_1[0x21] * 2] % 0x10;
    }
    FUN_680a6c90(&DAT_82dffc88,0x79,iVar2,0,unaff_r4,unaff_r5);
    if (*param_1 == -1) {
      uVar1 = 0xffffffff;
      iVar2 = 0;
    }
    else if (param_1[2] == -1) {
      uVar1 = 0;
      iVar2 = 1;
    }
    else if (param_1[4] == -1) {
      uVar1 = 1;
      iVar2 = 2;
    }
    else if (param_1[6] == -1) {
      uVar1 = 2;
      iVar2 = 3;
    }
    else if (param_1[8] == -1) {
      uVar1 = 3;
      iVar2 = 4;
    }
    else if (param_1[10] == -1) {
      uVar1 = 4;
      iVar2 = 5;
    }
    else if (param_1[0xc] == -1) {
      uVar1 = 5;
      iVar2 = 6;
    }
    else if (param_1[0xe] == -1) {
      uVar1 = 6;
      iVar2 = 7;
    }
    else if (param_1[0x10] == -1) {
      uVar1 = 7;
      iVar2 = 8;
    }
    else if (param_1[0x12] == -1) {
      uVar1 = 8;
      iVar2 = 9;
    }
    else if (param_1[0x14] == -1) {
      uVar1 = 9;
      iVar2 = 10;
    }
    else if (param_1[0x16] == -1) {
      uVar1 = 10;
      iVar2 = 0xb;
    }
    else if (param_1[0x18] == -1) {
      uVar1 = 0xb;
      iVar2 = 0xc;
    }
    else if (param_1[0x1a] == -1) {
      uVar1 = 0xc;
      iVar2 = 0xd;
    }
    else if (param_1[0x1c] == -1) {
      uVar1 = 0xd;
      iVar2 = 0xe;
    }
    else {
      uVar1 = 0xf;
      iVar2 = 0x10;
      if (param_1[0x1e] == -1) {
        iVar2 = 0xf;
        uVar1 = 0xe;
      }
    }
    param_1[0x27] = iVar2;
    FUN_68092c78(param_1,uVar1);
    FUN_680a34b8();
    return;
  }
  iVar3 = FUN_67ff6ad0();
  if (iVar3 != 0) {
    post_cmd(0x17,0,0);
  }
  if (iVar2 == 0) {
    return;
  }
  thunk_FUN_680a47b8();
  iVar2 = _DAT_80591ed8 + 1;
  if (0x166 < _DAT_80591ed8) {
    iVar2 = 0;
  }
  if (iVar2 == _DAT_80591edc) {
    iVar2 = 0;
    _DAT_80591edc = 0;
  }
  else {
    iVar3 = _DAT_80591ed8 * 0x10;
    *(undefined2 *)(_DAT_80591ed8 * 0x10 + -0x7f4a36dc) = 0x11a4;
    *(undefined4 *)(iVar3 + -0x7f4a36da) = in_stack_ffffffe8;
    *(undefined4 *)(iVar3 + -0x7f4a36d2) = unaff_r4;
    *(undefined4 *)(iVar3 + -0x7f4a36d6) = in_stack_ffffffec;
    *(short *)(iVar3 + -0x7f4a36ce) = (short)unaff_r5;
  }
  _DAT_80591ed8 = iVar2;
  thunk_FUN_680a47b8();
  thunk_FUN_680a47c8();
  iVar3 = (int)_DAT_80591ec4;
  iVar2 = iVar3 + 1;
  if (0x13e < iVar3) {
    iVar2 = 0;
  }
  if (iVar2 == _DAT_80591ec6) {
    *(undefined2 *)(iVar2 * 2 + -0x7f49e3bc) = 0xe;
  }
  else {
    _DAT_80591ec4 = (short)iVar2;
    *(undefined2 *)(iVar3 * 2 + -0x7f49e3bc) = 0xc;
  }
  thunk_FUN_680a47b8();
  thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
  FUN_68083260(1);
  if ((_DAT_82e0e970 != (int *)0x0) && (DAT_82e0e755 == '\x02')) {
    (**(code **)(*_DAT_82e0e970 + 0x60))();
  }
  return;
}

