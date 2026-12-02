// FUN_6815b890 @ 0x6815b890 (92 bytes)

void FUN_6815b890(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_802499bc != '\0') {
    FUN_68091d48(0x802499b0);
    if ((-1 < *(int *)(param_1 + 8)) && (*(int *)(param_1 + *(int *)(param_1 + 8) * 4 + 0x39c) != 0)
       ) {
      FUN_68095ad8();
    }
  }
  iVar1 = *(int *)(param_1 + 8);
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0xc) <= iVar1) {
      return;
    }
    piVar2 = *(int **)(param_1 + iVar1 * 4 + 0x39c);
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6815b8e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x40))(piVar2,param_2,param_3);
      return;
    }
  }
  return;
}

