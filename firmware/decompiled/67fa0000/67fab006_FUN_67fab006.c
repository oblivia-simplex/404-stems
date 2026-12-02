// FUN_67fab006 @ 0x67fab006 (314 bytes)

int FUN_67fab006(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x6c;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,4,0x11,0,0,0,&DAT_67faac98,iVar4);
  if (*(int *)(param_1 + 0x98) << 0x1e < 0) {
    if (*(int *)(param_1 + 0x94) == 2) {
      iVar3 = -9;
      goto LAB_67fab11c;
    }
    if (*(int *)(param_2 + 0x14) == 0) {
LAB_67fab11a:
      iVar3 = 1;
      goto LAB_67fab11c;
    }
    if (*(int *)(param_2 + 0x14) == 1) {
      if (*(char **)(param_2 + 0x18) == (char *)0x0) {
        uVar1 = 0xa68;
      }
      else {
        if (**(char **)(param_2 + 0x18) == '\0') {
          if ((*(char *)(param_1 + 0x3b) == '\x01') && (*(int *)(param_1 + 0x98) << 0x1d < 0)) {
            iVar3 = -0x43;
            uVar2 = 6;
            uVar1 = 0xa7b;
            goto LAB_67fab0d8;
          }
          iVar3 = param_1 + (uint)*(byte *)(param_1 + 0x89) * 0x20;
          iVar3 = FUN_67faaf12(param_1,*(undefined4 *)(iVar3 + 0x32c),*(undefined4 *)(iVar3 + 0x334)
                              );
          if (iVar3 < 0) goto LAB_67fab11c;
          if (*(char *)(param_1 + 0x89) == '\0') {
            *(undefined1 *)(param_1 + 0x9b) = 0;
            FUN_67fb3f8e(param_1 + 0x348,0x3e0);
            iVar3 = FUN_67faa6bc(param_1);
            if (iVar3 < 0) goto LAB_67fab11c;
          }
          goto LAB_67fab11a;
        }
        uVar1 = 0xa70;
      }
    }
    else {
      uVar1 = 0xa61;
    }
                    /* "sdd" */
    uVar2 = 1;
    iVar3 = -0x11;
  }
  else {
    iVar3 = -0x3a;
    uVar2 = 5;
    uVar1 = 0xa4f;
  }
LAB_67fab0d8:
  FUN_67fb277e(1,s_sdd_67faac9c,0,2,uVar2,iVar3,1,uVar1,&DAT_67faac98,iVar4);
LAB_67fab11c:
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,4,0x12,0,0,0,&DAT_67faac98,iVar4);
  return iVar3;
}

