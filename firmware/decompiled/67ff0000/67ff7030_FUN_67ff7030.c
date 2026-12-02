// FUN_67ff7030 @ 0x67ff7030 (126 bytes)

bool FUN_67ff7030(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_210 [512];
  
  *(undefined1 *)(param_1 + 1) = 0;
  iVar1 = FUN_67ff8e68(param_2);
  if (iVar1 == 0) {
    iVar1 = (int)*param_2;
    if (iVar1 - 0x61U < 0x1a) {
      iVar1 = iVar1 + -0x20;
    }
    param_1[4] = iVar1;
    if (iVar1 == 0x47) {
      iVar1 = FUN_67ff90b0(0x82e4ac88,param_2,0);
      param_1[2] = iVar1;
    }
    if ((char)param_1[1] == '\0') {
      return (uint)param_1[2] < 0x80000000;
    }
    iVar1 = *param_1;
  }
  else {
    uVar2 = thunk_EXT_FUN_0000f4a8(auStack_210,param_2);
    param_1[3] = 1;
    iVar1 = FUN_67feaf60(uVar2,0x8023ef86);
    *param_1 = iVar1;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  return iVar1 != 0;
}

