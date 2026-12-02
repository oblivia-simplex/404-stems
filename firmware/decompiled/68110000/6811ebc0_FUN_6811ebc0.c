// FUN_6811ebc0 @ 0x6811ebc0 (86 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6811ebc0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = 0;
  do {
    uVar2 = uVar1;
    thunk_EXT_FUN_000047f0();
    iVar3 = *(int *)(_DAT_80592214[3] + 0xc);
    iVar4 = *(int *)(_DAT_80592214[4] + 0xc);
    if (iVar4 < iVar3) {
      iVar4 = (iVar4 - iVar3) + *_DAT_80592214;
    }
    else {
      iVar4 = iVar4 - iVar3;
    }
    if (0x4f < iVar4) goto LAB_6811ec0c;
    thunk_EXT_FUN_00004814();
    iVar3 = FUN_6811ec18(param_1);
    uVar1 = 1;
  } while (iVar3 != 0);
  thunk_EXT_FUN_000047f0();
LAB_6811ec0c:
  thunk_EXT_FUN_00004814();
  return uVar2;
}

