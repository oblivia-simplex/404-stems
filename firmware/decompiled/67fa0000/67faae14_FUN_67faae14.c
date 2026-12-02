// FUN_67faae14 @ 0x67faae14 (254 bytes)

int FUN_67faae14(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = param_1 + 0x6c;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,4,0x13,0,0,0,&DAT_67faac98,iVar2);
  if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1e) < 0) {
    if (*(int *)(param_2 + 0x14) == 0) {
LAB_67faaeec:
      iVar1 = 1;
      goto LAB_67faaeee;
    }
    iVar1 = -0x11;
    if (*(int *)(param_2 + 0x14) == 1) {
      if (*(char **)(param_2 + 0x18) == (char *)0x0) {
        uVar5 = 0xac9;
      }
      else if (**(char **)(param_2 + 0x18) == '\x01') {
        if (*(char *)(param_1 + 0x89) == '\0') {
          iVar1 = FUN_67faabd6(param_1);
          if ((iVar1 < 0) || (iVar1 = FUN_67faa6bc(param_1), iVar1 < 0)) goto LAB_67faaeee;
          goto LAB_67faaeec;
        }
        uVar5 = 0xad8;
      }
      else {
        uVar5 = 0xad0;
      }
    }
    else {
      uVar5 = 0xac2;
    }
                    /* "sdd" */
    uVar3 = 1;
    uVar4 = 0xffffffef;
  }
  else {
    iVar1 = -0x3a;
    uVar3 = 5;
    uVar4 = 0xffffffc6;
    uVar5 = 0xab6;
                    /* "sdd" */
  }
  FUN_67fb277e(1,s_sdd_67faac9c,0,2,uVar3,uVar4,1,uVar5,&DAT_67faac98,iVar2);
LAB_67faaeee:
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,4,0x14,0,0,0,&DAT_67faac98,iVar2);
  return iVar1;
}

