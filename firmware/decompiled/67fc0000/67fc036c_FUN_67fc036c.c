// FUN_67fc036c @ 0x67fc036c (160 bytes)

uint FUN_67fc036c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  func_0x67fb47ba(0x80591b24);
  uVar5 = 0;
  uVar1 = *(uint *)(param_1 + 0x210);
  if (uVar1 != 0xfffe7960 || *(int *)(param_1 + 0x214) != -1) {
    iVar4 = uVar1 - param_3;
    uVar3 = (*(int *)(param_1 + 0x214) - ((int)param_3 >> 0x1f)) - (uint)(uVar1 < param_3);
    if (0x7fffffff < uVar3) {
      iVar4 = 0;
    }
    if (-1 < (int)uVar3) {
      uVar5 = uVar3;
    }
    *(int *)(param_1 + 0x210) = iVar4;
    *(uint *)(param_1 + 0x214) = uVar5;
    uVar5 = uVar3 >> 0x1f;
    if (0x7fffffff < uVar3) {
      param_3 = uVar1;
    }
  }
  uVar1 = func_0x67fb47ce(*(undefined4 *)(param_1 + 0x1b0),param_2,param_3);
  if (uVar1 == param_3) {
    if (uVar5 == 0) {
      uVar1 = func_0x67fb47b0(0x82e0e71c,
                              (int)(param_3 + ((uint)((int)param_3 >> 0x1f) >> 0x16)) >> 10);
      if ((int)uVar1 < 0) {
        pcVar2 = s_FWriteSample__1__B___d__d_67fc0430;
        goto LAB_67fc03d8;
      }
    }
    else {
      *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + param_3;
      param_3 = 0xffffffff;
    }
    return param_3;
  }
  pcVar2 = s_FWriteSample__1__A___d__d_67fc0410;
LAB_67fc03d8:
  FUN_67fb2d58(pcVar2,uVar1,param_3);
  return 0xffffffff;
}

