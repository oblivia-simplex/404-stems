// FUN_681447d8 @ 0x681447d8 (36 bytes)

void FUN_681447d8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_6809b930(0x82e0b71c);
  if (iVar1 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x681447fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x254) + 0x40))();
  return;
}

