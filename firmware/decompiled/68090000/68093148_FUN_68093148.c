// FUN_68093148 @ 0x68093148 (404 bytes)

void FUN_68093148(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 < 1) {
    iVar2 = -1;
    param_1[0x21] = -1;
    param_1[0x22] = -1;
    uVar1 = FUN_68094710(2,0);
    FUN_680a6c90(&DAT_82dffc88,0x31,uVar1,1);
  }
  else {
    iVar2 = *param_1;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    FUN_680a6c90(&DAT_82dffc88,0x31,iVar2,0);
    FUN_680a6c90(&DAT_82dffc88,0x79,iVar2 % 0x10,0);
    if ((param_2 == 1) || (param_1[0x24] == 1)) {
      iVar2 = param_1[0x21];
    }
    else {
      iVar2 = param_1[0x21] + 1;
    }
    FUN_680a6c90(&DAT_82dffc88,0x31,param_1[iVar2 * 2],1);
    iVar2 = param_1[param_1[0x21] * 2] % 0x10;
  }
  FUN_680a6c90(&DAT_82dffc88,0x79,iVar2,0);
  if (param_3 != 0) {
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
  }
  FUN_680a34b8();
  return;
}

