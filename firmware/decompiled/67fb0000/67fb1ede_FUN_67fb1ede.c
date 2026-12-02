// FUN_67fb1ede @ 0x67fb1ede (76 bytes)

void FUN_67fb1ede(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(byte *)(param_1 + 0x23) == 1) {
    FUN_67fb1d78(DAT_67fb1fb0 + 0x14,param_1);
    iVar2 = DAT_67fb1fb0;
    *(undefined1 *)(param_1 + 0x22) = param_2;
    FUN_67fb1d38(iVar2 + 0x14,param_1);
    FUN_67fb1f9a();
    return;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x22);
  *(undefined1 *)(param_1 + 0x22) = param_2;
  if (((int)((uint)*(byte *)(param_1 + 0x23) << 0x1e) < 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x28) + 4),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x67fb1f06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,uVar1);
    return;
  }
  return;
}

