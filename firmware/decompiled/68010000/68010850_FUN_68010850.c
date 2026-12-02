// FUN_68010850 @ 0x68010850 (102 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68010850(int param_1)

{
  undefined4 *puVar1;
  
  if (_DAT_80592220 != (undefined4 *)0x0) {
    FUN_68099550(_DAT_80592220);
    thunk_FUN_680a8768();
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x28);
  *(undefined1 *)(puVar1 + 9) = *(undefined1 *)(param_1 + 0x24);
  *(undefined1 *)(puVar1 + 1) = 0;
  *puVar1 = puVar1 + 1;
  FUN_6813ff40(puVar1,0,_DAT_80217774,param_1,0,_DAT_80217774);
  _DAT_80592220 = puVar1;
  (*(code *)&LAB_0001ba80)(0x202b9100,0x100);
  return;
}

