// FUN_680311f0 @ 0x680311f0 (200 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680311f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = -1;
  if (-1 < iVar1) {
    iVar2 = iVar1 / 600;
  }
  iVar3 = iVar1 + 1;
  if (0x706 < iVar1) {
    iVar3 = 0;
  }
  *(int *)(param_1 + 0x20) = iVar3;
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 600 + iVar1;
  iVar5 = iVar3 - iVar1;
  if (iVar5 != iVar2) {
    local_20 = *(int *)(param_1 + 0x24) + 10;
    local_1c = *(int *)(param_1 + 0x28);
    local_18 = *(int *)(param_1 + 0x24) + 0x28;
    local_14 = local_1c + 10;
    FUN_6809dad8(_DAT_80591a14,0x1000000,0x1000000);
    FUN_68094040(_DAT_80591a14,&local_20);
    FUN_6809db98(_DAT_80591a14,0xf);
    FUN_6809dad8(_DAT_80591a14,0x100000f,0x1000000);
    if (iVar5 == 2) {
      iVar2 = (int)*(short *)(param_1 + 0x28);
                    /* ". . ." */
      pcVar4 = s_______680312bc;
    }
    else if (iVar5 == 1) {
      iVar2 = (int)*(short *)(param_1 + 0x28);
                    /* ". ." */
      pcVar4 = s_____680312c4;
    }
    else {
      if (iVar3 != iVar1) {
        return;
      }
      iVar2 = (int)*(short *)(param_1 + 0x28);
      pcVar4 = &LAB_680312c8;
    }
    FUN_6809dba0(_DAT_80591a14,(int)(short)local_20,iVar2,pcVar4);
  }
  return;
}

