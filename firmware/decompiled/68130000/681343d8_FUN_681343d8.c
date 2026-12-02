// FUN_681343d8 @ 0x681343d8 (126 bytes)

void FUN_681343d8(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_18;
  int iStack_14;
  
  if (param_3 == 3) {
    uVar3 = 0xac;
    iStack_14 = 0;
    if (0x3e < param_2) {
      iStack_14 = 1;
    }
  }
  else {
    if (param_3 != 2) {
      return;
    }
    uVar3 = 0xa7;
    FUN_680990b0(&DAT_82e009d0,0xa7,&iStack_14,&iStack_18,0xffffffff);
    uVar1 = param_2 * (iStack_18 - iStack_14);
    iVar2 = (int)((longlong)(int)uVar1 * -0x7efdfbf7 + ((ulonglong)uVar1 << 0x20) >> 0x20);
    if (-0x7f < (int)uVar1) {
      iStack_14 = iStack_14 + ((iVar2 >> 6) - (iVar2 >> 0x1f));
    }
    if (iStack_18 < iStack_14) {
      iStack_14 = iStack_18;
    }
  }
  prm_set(&DAT_82e009d0,uVar3,iStack_14,0xffffffff);
  (**(code **)(*param_1 + 0x60))(param_1);
  return;
}

