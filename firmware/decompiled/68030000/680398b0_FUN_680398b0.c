// FUN_680398b0 @ 0x680398b0 (110 bytes)

undefined4 FUN_680398b0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (-1 < *(short *)((int)param_1 + 0x72)) {
    if (*(ushort *)(param_1 + 0x1c) < 6) {
      piVar4 = *(int **)((uint)*(ushort *)(param_1 + 0x1c) * 4 + -0x7fdf6880);
      iVar1 = (**(code **)(*piVar4 + 0x38))
                        (piVar4,(int)*(short *)((int)param_1 + 0x72),(int)(short)param_1[0x1d]);
      if (iVar1 == 0) {
        uVar2 = (**(code **)(*piVar4 + 0x3c))
                          (piVar4,(int)*(short *)((int)param_1 + 0x72),param_2,param_3,
                           (int)(short)param_1[0x1d]);
        return uVar2;
      }
    }
    return 0;
  }
  if (param_3 != 0) {
    param_2 = param_2 * 10;
  }
  iVar3 = param_1[0x16];
  param_2 = iVar3 + param_2;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  iVar1 = param_1[0x17];
  if ((param_1[0x17] <= param_2) && (iVar1 = param_2, param_1[0x18] < param_2)) {
    iVar1 = param_1[0x18];
  }
  param_1[0x16] = iVar1;
  uVar2 = (**(code **)(*param_1 + 0x68))(param_1);
  if (param_1[0x16] != iVar3) {
    *(undefined1 *)((int)param_1 + 0x39) = 1;
                    /* WARNING: Could not recover jumptable at 0x6803991c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 0x84))(param_1);
    return uVar2;
  }
  return uVar2;
}

