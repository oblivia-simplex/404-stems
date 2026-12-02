// FUN_67fb283a @ 0x67fb283a (120 bytes)

undefined4 FUN_67fb283a(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if (3 < param_1 - 1U) {
    return 0xffffffee;
  }
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    return 0xfffffff5;
  }
  piVar4 = (int *)(DAT_67fb29ac + param_1 * 4 + -4);
  iVar1 = FUN_67fa8ec4();
  iVar3 = *piVar4;
  if (param_2 == (int *)0x0) {
    iVar2 = DAT_67fb29a8;
    if (iVar3 == DAT_67fb29a8) {
      uVar5 = 0xffffffd6;
      goto LAB_67fb288c;
    }
  }
  else {
    if (iVar3 != DAT_67fb29a8) {
      uVar5 = 0xffffffd7;
      goto LAB_67fb288c;
    }
    iVar2 = param_2[2];
  }
  *piVar4 = iVar2;
LAB_67fb288c:
  if (((iVar1 == 0) && (*DAT_67fb29b0 != *DAT_67fb29b4)) && (*DAT_67fb29b8 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar1);
  DataSynchronizationBarrier(0xf);
  return uVar5;
}

