// FUN_68073310 @ 0x68073310 (132 bytes)

int FUN_68073310(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_2 + 0x22c);
  if ((int)(param_4 << 0x19) < 0) {
    param_4 = param_4 & 0xffffffbf;
  }
  if ((int)((uint)*(byte *)(param_2 + 0x208) << 0x1b) < 0) {
    if ((int)(param_4 << 0x1d) < 0) {
      return 10;
    }
    iVar1 = FUN_68072e4e(param_2);
    if (iVar1 == 0) {
      *(uint *)(param_2 + 0x208) = param_4 | 0x10;
LAB_68073360:
      if (*(char *)(iVar3 + 0x2d) == '\x03') {
        iVar1 = FUN_6807717e(param_2,0);
      }
      else {
        iVar1 = FUN_68075936();
      }
      if (iVar1 == 0) {
        if (-1 < param_3) {
          *(undefined2 *)(param_1 + 0x470) = *(undefined2 *)(param_2 + 0x208);
        }
        iVar1 = 0;
        if ((*(byte *)(iVar3 + 0xaa048) & 1) == 0) {
          iVar4 = *(int *)(iVar3 + 0xaa058);
          iVar2 = iVar4;
          do {
            if (((*(int *)(iVar2 + 0x20) == 0) || (*(int *)(iVar2 + 0x20) == 0)) &&
               (iVar1 = FUN_6807787e(iVar3,iVar2), iVar1 != 0)) {
              return iVar1;
            }
            iVar2 = *(int *)(iVar2 + 0x24);
          } while (iVar2 != iVar4);
        }
        return iVar1;
      }
      return iVar1;
    }
  }
  else {
    if ((int)(param_4 << 0x1b) < 0) {
      return 10;
    }
    iVar1 = FUN_680619bc(param_2);
    if (iVar1 == 0) {
      *(uint *)(param_2 + 0x208) = param_4;
      goto LAB_68073360;
    }
  }
  return 0x13;
}

