// FUN_680262b8 @ 0x680262b8 (208 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680262b8(short *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_1 == 2) {
    if (piRam80cfd428 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piRam80cfd428 + 8))(piRam80cfd428,param_1);
      if (piRam80cfd428 != (int *)0x0) {
        (**(code **)(*piRam80cfd428 + 4))(piRam80cfd428);
        piRam80cfd428 = (int *)0x0;
        return uVar2;
      }
    }
    piRam80cfd428 = (int *)0x0;
    return uVar2;
  }
  if (*param_1 == 1) {
    piVar1 = (int *)FUN_6809e5d4(0x1a80);
    FUN_68093c90();
    *piVar1 = -0x7fde1704;
    piVar1[0x68e] = -0x7fde1588;
    piVar1[0x69e] = 0;
    *(undefined2 *)(piVar1 + 0x69f) = 1;
    piVar1[0xe] = -0x7fde15a4;
    FUN_680baaf0(piVar1);
    _DAT_802496f0 = 0xffff;
    piRam80cfd428 = piVar1;
                    /* WARNING: Could not recover jumptable at 0x6802632e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,param_1);
    return uVar2;
  }
  if (piRam80cfd428 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68026374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piRam80cfd428 + 8))(piRam80cfd428,param_1);
    return uVar2;
  }
  return 0;
}

