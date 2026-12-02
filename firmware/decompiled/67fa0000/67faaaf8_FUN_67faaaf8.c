// FUN_67faaaf8 @ 0x67faaaf8 (222 bytes)

int FUN_67faaaf8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = param_1 + 0x6c;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,4,0x1f,0,0,0,&DAT_67faac98,iVar2);
  if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1e) < 0) {
    if (*(int *)(param_1 + 0x94) == 2) {
      iVar1 = -9;
      goto LAB_67faabb6;
    }
    if (*(int *)(param_2 + 0x14) == 0) {
LAB_67faabb0:
      iVar1 = 0x26;
      goto LAB_67faabb6;
    }
    iVar1 = -0x11;
    if (*(int *)(param_2 + 0x14) == 0x26) {
      if (*(int *)(param_2 + 0x18) == 0) {
        uVar5 = 0xc2e;
      }
      else {
        if (*(char *)(param_1 + 0x89) == '\0') {
          iVar1 = FUN_67faa928(param_1);
          if (iVar1 < 0) goto LAB_67faabb6;
          goto LAB_67faabb0;
        }
        uVar5 = 0xc36;
      }
    }
    else {
      uVar5 = 0xc27;
    }
    uVar3 = 1;
    uVar4 = 0xffffffef;
                    /* "sdd" */
  }
  else {
    iVar1 = -0x3a;
    uVar3 = 5;
    uVar4 = 0xffffffc6;
    uVar5 = 0xc16;
                    /* "sdd" */
  }
  FUN_67fb277e(1,s_sdd_67faac9c,0,2,uVar3,uVar4,1,uVar5,&DAT_67faac98,iVar2);
LAB_67faabb6:
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,4,0x20,0,0,0,&DAT_67faac98,iVar2);
  return iVar1;
}

