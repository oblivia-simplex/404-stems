// FUN_67fb3678 @ 0x67fb3678 (160 bytes)

int FUN_67fb3678(int param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    FUN_67fb3768(param_3);
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    if (cVar1 == 'a') {
      uVar3 = 8;
      uVar4 = 0x8002;
    }
    else if (cVar1 == 'r') {
      uVar4 = 1;
      uVar3 = 0;
    }
    else {
      if (cVar1 != 'w') {
        return 0;
      }
      uVar4 = 2;
      uVar3 = 4;
    }
    while( true ) {
      while( true ) {
        if (*param_2 != '+') break;
        uVar4 = uVar4 | 3;
        uVar3 = uVar3 | 2;
        param_2 = param_2 + 1;
      }
      if (*param_2 != 'b') break;
      uVar4 = uVar4 | 4;
      uVar3 = uVar3 | 1;
      param_2 = param_2 + 1;
    }
    if (*param_2 == 't') {
      uVar3 = uVar3 | 0x10;
    }
    iVar2 = func_0x67fb48fa(param_1,uVar3);
    if (iVar2 != -1) {
      *(undefined4 *)(param_3 + 0x10) = 0;
      *(undefined4 *)(param_3 + 4) = 0;
      *(uint *)(param_3 + 0xc) = uVar4;
      *(undefined4 *)(param_3 + 0x1c) = 0x200;
      *(int *)(param_3 + 0x14) = iVar2;
      if ((int)(uVar3 << 0x1c) < 0) {
        FUN_67fb3510(param_3,0,2);
      }
      *(uint *)(param_3 + 0x50) = *(uint *)(param_3 + 0x50) | 1;
      return param_3;
    }
  }
  return 0;
}

