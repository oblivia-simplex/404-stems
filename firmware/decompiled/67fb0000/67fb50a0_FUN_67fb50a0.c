// FUN_67fb50a0 @ 0x67fb50a0 (112 bytes)

void FUN_67fb50a0(uint *param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 3;
  uVar1 = *param_1 & 0x800;
  if (param_3 < 7) {
    if (uVar1 == 0) {
                    /* "inf" */
      pcVar2 = s_inf_67fb511c;
    }
    else {
                    /* "INF" */
      pcVar2 = s_INF_67fb5118;
    }
  }
  else if (uVar1 == 0) {
                    /* "nan" */
    pcVar2 = s_nan_67fb5114;
  }
  else {
                    /* "NAN" */
    pcVar2 = &DAT_67fb5110;
  }
  *param_1 = *param_1 & 0xffffffef;
  uVar1 = param_1[6];
  param_1[6] = uVar1 - 3;
  if (param_4 != 0) {
    param_1[6] = uVar1 - 4;
  }
  FUN_67fb2dd4(param_1);
  if (param_4 == 0) {
    uVar1 = param_1[8];
  }
  else {
    (*(code *)param_1[1])(param_4,param_1[2]);
    uVar1 = param_1[8] + 1;
    param_1[8] = uVar1;
  }
  param_1[8] = uVar1 + 3;
  while (bVar4 = iVar3 != 0, iVar3 = iVar3 + -1, bVar4) {
    (*(code *)param_1[1])(*pcVar2,param_1[2]);
    pcVar2 = pcVar2 + 1;
  }
  FUN_67fb2e00(param_1);
  return;
}

