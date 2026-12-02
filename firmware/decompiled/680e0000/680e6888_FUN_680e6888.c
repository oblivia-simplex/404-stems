// FUN_680e6888 @ 0x680e6888 (68 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e6888(int *param_1,undefined4 param_2,short param_3)

{
  ushort uVar1;
  int iVar2;
  
  if ((char)param_1[8] != '\0') {
    iVar2 = param_1[7];
    uVar1 = param_3 + *(ushort *)(iVar2 + 6);
    if ((short)uVar1 < 1) {
      uVar1 = 0;
    }
    if ((int)*(short *)(iVar2 + 4) <= (int)(uint)uVar1) {
      uVar1 = *(short *)(iVar2 + 4) - 1;
    }
    if (*(ushort *)(iVar2 + 6) != uVar1) {
      *(ushort *)(iVar2 + 6) = uVar1;
    }
    *(undefined1 *)(param_1 + 1) = 1;
    _DAT_80249720 = _DAT_80249720 | 1;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x680e68ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x8c))();
  return;
}

