// FUN_680fe9e0 @ 0x680fe9e0 (98 bytes)

/* WARNING: Removing unreachable block (ram,0x680fe52c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fe9e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  short *psVar3;
  undefined1 auStack_50 [12];
  undefined1 auStack_3e [46];
  
  if (*(char *)(param_1 + 0x16) != '\0') {
    if (_DAT_80591b48 != 0) {
      thunk_EXT_FUN_0000e644(auStack_3e,0x680fea3c);
      FUN_6809db98(_DAT_80591b48,0);
      FUN_6809dad8(_DAT_80591b48,0xffffff,0);
      FUN_6809dba0(_DAT_80591b48,7,10,auStack_3e);
    }
    return;
  }
  iVar2 = (int)*(short *)(param_1 + 0x28);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (*(int *)(param_1 + 0x330) <= iVar2) {
    iVar2 = 0;
  }
  psVar3 = (short *)func_0x680562c8(0x802499cc,(int)*(char *)(iVar2 + param_1 + 0x22a));
  if (*psVar3 < 0) {
    return;
  }
  uVar1 = FUN_68084bc0(0x82dfeecc);
  thunk_EXT_FUN_0000e680(auStack_50,s__2d___12s_680fe58c,*(short *)(param_1 + 0x28) + 1,uVar1);
  FUN_680885c8(_DAT_80249724,1,2,auStack_50);
  thunk_EXT_FUN_0000e680
            (auStack_50,s__2d__2d_680fe598,*(short *)(param_1 + 0x28) + 1,
             *(undefined4 *)(param_1 + 0x330));
  FUN_680885c8(_DAT_80249724,1,3,auStack_50);
  return;
}

