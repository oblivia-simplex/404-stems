// FUN_68134458 @ 0x68134458 (150 bytes)

void FUN_68134458(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = prm_get(&DAT_82e009d0,0xaa,0xffffffff);
  iVar3 = prm_get(&DAT_82e009d0,0xaa,0xffffffff);
  iVar4 = prm_get(&DAT_82e009d0,0xa8,0xffffffff);
  if (iVar4 == (int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c)) >> 4) {
    if (param_2 < 0) {
      iVar2 = iVar2 % 0x10 + -1;
    }
    else {
      iVar2 = iVar2 % 0x10 + 1;
    }
  }
  else {
    iVar2 = 1;
    if (param_2 < 0) {
      iVar2 = 0xf;
    }
  }
  uVar1 = UnsignedSaturate(iVar2,4);
  UnsignedDoesSaturate(iVar2,4);
  prm_set(&DAT_82e009d0,0xaa,uVar1 | iVar4 << 4,0xffffffff);
                    /* WARNING: Could not recover jumptable at 0x681344ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x60))(param_1);
  return;
}

