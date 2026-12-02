// FUN_68030888 @ 0x68030888 (136 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68030888(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
                    /* "G:/XPAGE/WORK1/ANIME/animeConfirmButton_2_2" */
  piVar2 = (int *)FUN_67fead88(s_G__XPAGE_WORK1_ANIME_animeConfir_68030914);
  if (piVar2 != (int *)0x0) {
    local_20 = piVar2[9];
    local_1c = piVar2[10];
    local_18 = piVar2[0xb];
    local_14 = piVar2[0xc];
    iVar1 = ((local_18 - local_20) + 1) / 2;
    if (*(char *)(param_1 + 0x14) == '\0') {
      local_18 = local_18 - iVar1;
    }
    else {
      local_20 = local_20 + iVar1;
    }
    iVar1 = ((local_14 - local_1c) + 1) / 2;
    if (*(int *)(param_1 + 0x10) == 0) {
      local_14 = local_14 - iVar1;
    }
    else {
      local_1c = local_1c + iVar1;
    }
    uVar3 = FUN_6809aa58(_DAT_80591a14);
    FUN_68096f68(uVar3,piVar2 + 1,0x3b,0x2e,&local_20,0);
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  return;
}

