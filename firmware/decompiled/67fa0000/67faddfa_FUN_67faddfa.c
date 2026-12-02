// FUN_67faddfa @ 0x67faddfa (234 bytes)

int FUN_67faddfa(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  puVar5 = (uint *)(param_1 + 0xa0);
  if (*(int *)(param_1 + 0x94) == 2) {
    iVar2 = FUN_67fadc1c(param_1,1,param_2,param_3,param_4);
    return iVar2;
  }
  iVar2 = FUN_67fadbe8(param_1);
  if (-1 < iVar2) {
    if (param_4 == 1) {
      iVar2 = FUN_67fada7c(param_1,param_2,param_3,puVar5);
    }
    else {
      iVar2 = FUN_67fad8f2(param_1,param_2,param_3,param_4,puVar5);
    }
    uVar1 = DAT_67fae2ec;
    if (-1 < iVar2) {
      uVar3 = *puVar5;
      *puVar5 = uVar3 & 0x7fffffff;
      if ((uVar3 & 0x7fffffff & uVar1) == 0) {
        iVar2 = FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar5);
        if (iVar2 < 0) goto LAB_67fade6c;
        uVar3 = *puVar5;
        *puVar5 = uVar3 & 0x7fffffff;
        if ((uVar3 & 0x7fffffff & uVar1) == 0) {
          return iVar2;
        }
      }
      iVar2 = -0x39;
    }
  }
LAB_67fade6c:
  iVar4 = FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar5);
  if (iVar4 == -0x3a) {
    iVar2 = -0x3a;
  }
  else if (iVar4 < 0) {
    iVar2 = -5;
    *(undefined1 *)(param_1 + 0x8a) = 1;
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,1,7,0xfffffffb,2,0x8df,&DAT_67fad0f4,param_1 + 0x6c);
  }
  return iVar2;
}

