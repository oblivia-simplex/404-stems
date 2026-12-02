// FUN_680cd4b0 @ 0x680cd4b0 (62 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680cd4b0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  if ((param_2 != 0x13) && (piVar1 = *(int **)(param_1 + 0x1a74), piVar1 != (int *)0x0)) {
    if (9 < param_2) {
      return;
    }
    thunk_EXT_FUN_0000e668(0x80241705,param_2 + 1);
    iVar2 = (param_2 + 1) % 10;
    if (piVar1[0xb4] != -1) {
      iVar2 = iVar2 + piVar1[0xb4] * 10;
    }
    if (piVar1[0xb7] <= iVar2) {
      iVar2 = piVar1[0xb7];
    }
    piVar1[0xb4] = iVar2;
    piVar1[0xb5] = piVar1[0xb5] + 1;
                    /* WARNING: Could not recover jumptable at 0x6813d32e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x60))(piVar1);
    return;
  }
  FUN_68087220();
  FUN_6808d878(param_1,1,param_2,param_3);
  _DAT_802496f0 = 0xffff;
  return;
}

