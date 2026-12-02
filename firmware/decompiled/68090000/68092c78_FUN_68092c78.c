// FUN_68092c78 @ 0x68092c78 (430 bytes)

void FUN_68092c78(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  param_1[0x23] = param_2;
  if (*param_1 == -1) {
    iVar2 = 0;
    param_1[0x27] = 0;
    if (param_2 < 0) {
      return;
    }
    iVar1 = -1;
    goto LAB_68092e28;
  }
  if (param_1[2] == -1) {
    iVar2 = 1;
    param_1[0x27] = 1;
    if (param_2 < 1) {
      return;
    }
    iVar1 = 0;
    goto LAB_68092e28;
  }
  if (param_1[4] == -1) {
    iVar2 = 2;
LAB_68092e16:
    param_1[0x27] = iVar2;
    if (param_2 < iVar2) {
      return;
    }
    if (param_1[2] == -1) {
      iVar1 = 0;
      iVar2 = 1;
      goto LAB_68092e28;
    }
  }
  else {
    if (param_1[6] == -1) {
      iVar2 = 3;
      goto LAB_68092e16;
    }
    if (param_1[8] == -1) {
      iVar2 = 4;
      goto LAB_68092e16;
    }
    if (param_1[10] == -1) {
      iVar2 = 5;
      goto LAB_68092e16;
    }
    if (param_1[0xc] == -1) {
      iVar2 = 6;
      goto LAB_68092e16;
    }
    if (param_1[0xe] == -1) {
      iVar2 = 7;
      goto LAB_68092e16;
    }
    if (param_1[0x10] == -1) {
      iVar2 = 8;
      goto LAB_68092e16;
    }
    if (param_1[0x12] == -1) {
      iVar2 = 9;
      goto LAB_68092e16;
    }
    if (param_1[0x14] == -1) {
      iVar2 = 10;
      goto LAB_68092e16;
    }
    if (param_1[0x16] == -1) {
      iVar2 = 0xb;
      goto LAB_68092e16;
    }
    if (param_1[0x18] == -1) {
      iVar2 = 0xc;
      goto LAB_68092e16;
    }
    if (param_1[0x1a] == -1) {
      iVar2 = 0xd;
      goto LAB_68092e16;
    }
    if (param_1[0x1c] == -1) {
      iVar2 = 0xe;
      goto LAB_68092e16;
    }
    if (param_1[0x1e] == -1) {
      iVar2 = 0xf;
      goto LAB_68092e16;
    }
    param_1[0x27] = 0x10;
    if (param_2 < 0x10) {
      return;
    }
  }
  if (param_1[4] == -1) {
    iVar1 = 1;
    iVar2 = 2;
  }
  else if (param_1[6] == -1) {
    iVar1 = 2;
    iVar2 = 3;
  }
  else if (param_1[8] == -1) {
    iVar1 = 3;
    iVar2 = 4;
  }
  else if (param_1[10] == -1) {
    iVar1 = 4;
    iVar2 = 5;
  }
  else if (param_1[0xc] == -1) {
    iVar1 = 5;
    iVar2 = 6;
  }
  else if (param_1[0xe] == -1) {
    iVar1 = 6;
    iVar2 = 7;
  }
  else if (param_1[0x10] == -1) {
    iVar1 = 7;
    iVar2 = 8;
  }
  else if (param_1[0x12] == -1) {
    iVar1 = 8;
    iVar2 = 9;
  }
  else if (param_1[0x14] == -1) {
    iVar1 = 9;
    iVar2 = 10;
  }
  else if (param_1[0x16] == -1) {
    iVar1 = 10;
    iVar2 = 0xb;
  }
  else if (param_1[0x18] == -1) {
    iVar1 = 0xb;
    iVar2 = 0xc;
  }
  else if (param_1[0x1a] == -1) {
    iVar1 = 0xc;
    iVar2 = 0xd;
  }
  else if (param_1[0x1c] == -1) {
    iVar1 = 0xd;
    iVar2 = 0xe;
  }
  else {
    iVar2 = 0x10;
    iVar1 = 0xf;
    if (param_1[0x1e] == -1) {
      iVar2 = 0xf;
      iVar1 = 0xe;
    }
  }
LAB_68092e28:
  param_1[0x27] = iVar2;
  param_1[0x23] = iVar1;
  return;
}

