// FUN_680d0b00 @ 0x680d0b00 (548 bytes)

/* WARNING: Removing unreachable block (ram,0x680a0060) */
/* WARNING: Removing unreachable block (ram,0x680a0068) */
/* WARNING: Removing unreachable block (ram,0x680a006a) */
/* WARNING: Removing unreachable block (ram,0x680a00aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d0b00(uint *param_1,uint param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if ((char)param_1[0x20] == '\0') {
    if (param_3 == 0) {
      FUN_680a6c90(&DAT_82dffc88,0x31,param_2,0);
      FUN_680a6c90(&DAT_82dffc88,0x31,param_2,1);
      if (param_2 < 0xa0) {
        *param_1 = param_2;
        param_1[1] = 1;
      }
    }
    else {
      uVar3 = FUN_68094710(2,0);
      uVar4 = FUN_68094710(2,1);
      if (uVar3 < 0xa0) {
        *param_1 = uVar3;
        param_1[1] = 1;
      }
      if (uVar3 == uVar4) {
        if ((uVar3 != param_2) && (FUN_680a6c90(&DAT_82dffc88,0x31,param_2,1), param_2 < 0xa0)) {
          param_1[2] = param_2;
          param_1[3] = 1;
        }
      }
      else {
        if (uVar4 < 0xa0) {
          param_1[2] = uVar4;
          param_1[3] = 1;
        }
        if (uVar4 != param_2) {
          FUN_680d14c0(param_1,param_2);
        }
      }
    }
    if ((char)param_1[0x20] != '\x01') {
      *(undefined1 *)(param_1 + 0x20) = 1;
    }
    param_1[0x24] = 0;
    _DAT_8024587c = 0x14;
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    uVar1 = (ushort)DAT_80592439;
    DAT_8059243a = 0;
    if (DAT_80592439 == 0) {
      uVar1 = 1;
    }
    _DAT_80592438 = uVar1 << 8;
    FUN_6809a420(0x80591b24);
    return;
  }
  if ((0x9f < (param_2 & 0xffff)) || (*(int *)((short)param_2 * 4 + -0x7d200340) == 0)) {
    return;
  }
  if ((_DAT_82dfff40 != -1) && (iVar2 = FUN_68094710(2,0), iVar2 != (short)param_2)) {
    FUN_68094710(2,1);
  }
  if (*param_1 == 0xffffffff) {
    uVar3 = 0xffffffff;
    uVar4 = 0;
  }
  else if (param_1[2] == 0xffffffff) {
    uVar3 = 0;
    uVar4 = 1;
  }
  else if (param_1[4] == 0xffffffff) {
    uVar3 = 1;
    uVar4 = 2;
  }
  else if (param_1[6] == 0xffffffff) {
    uVar3 = 2;
    uVar4 = 3;
  }
  else if (param_1[8] == 0xffffffff) {
    uVar3 = 3;
    uVar4 = 4;
  }
  else if (param_1[10] == 0xffffffff) {
    uVar3 = 4;
    uVar4 = 5;
  }
  else if (param_1[0xc] == 0xffffffff) {
    uVar3 = 5;
    uVar4 = 6;
  }
  else if (param_1[0xe] == 0xffffffff) {
    uVar3 = 6;
    uVar4 = 7;
  }
  else if (param_1[0x10] == 0xffffffff) {
    uVar3 = 7;
    uVar4 = 8;
  }
  else if (param_1[0x12] == 0xffffffff) {
    uVar3 = 8;
    uVar4 = 9;
  }
  else if (param_1[0x14] == 0xffffffff) {
    uVar3 = 9;
    uVar4 = 10;
  }
  else if (param_1[0x16] == 0xffffffff) {
    uVar3 = 10;
    uVar4 = 0xb;
  }
  else if (param_1[0x18] == 0xffffffff) {
    uVar3 = 0xb;
    uVar4 = 0xc;
  }
  else if (param_1[0x1a] == 0xffffffff) {
    uVar3 = 0xc;
    uVar4 = 0xd;
  }
  else if (param_1[0x1c] == 0xffffffff) {
    uVar3 = 0xd;
    uVar4 = 0xe;
  }
  else {
    uVar4 = 0x10;
    uVar3 = 0xf;
    if (param_1[0x1e] == 0xffffffff) {
      uVar4 = 0xf;
      uVar3 = 0xe;
    }
  }
  param_1[0x27] = uVar4;
  if (param_1[0x23] == uVar3) {
    iVar2 = FUN_680d14c0();
    if (iVar2 == 0) {
      return;
    }
    if ((char)param_1[0x20] != '\x01') {
      *(undefined1 *)(param_1 + 0x20) = 1;
    }
  }
  else {
    iVar2 = FUN_680d0ec0(param_1,param_2);
    if (iVar2 == 0) {
      return;
    }
    if ((char)param_1[0x20] != '\x01') {
      *(undefined1 *)(param_1 + 0x20) = 1;
      goto FUN_680a34b8;
    }
  }
FUN_680a34b8:
  _DAT_80592438 = CONCAT11(DAT_80592439,1);
  if (DAT_80592439 == '\0') {
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    _DAT_80592438 = 0x100;
    DAT_8059243a = 0;
    return;
  }
  return;
}

