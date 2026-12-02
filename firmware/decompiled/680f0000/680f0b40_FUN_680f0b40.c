// FUN_680f0b40 @ 0x680f0b40 (110 bytes)

void FUN_680f0b40(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_50;
  undefined2 local_4c;
  
  uVar1 = FUN_68084bc0(0x82dfeecc);
  iVar2 = FUN_6808c608();
  iVar3 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x48) = iVar2;
  if (iVar2 - iVar3 < 10000) {
                    /* "%4ld " */
    thunk_EXT_FUN_0000e680(&local_50,s__4ld_80240f98);
  }
  else {
    local_4c = 0x20;
    local_50 = 0x2d2d2d2d;
  }
  FUN_68058e30(*(undefined4 *)(param_1 + 0x50),&local_50);
                    /* " ON" */
                    /* "OFF" */
  pcVar4 = s_OFF_680f0bb4;
  if (param_3 != 0) {
    pcVar4 = s_ON_680f0bb0;
  }
                    /* "%-12s %s" */
  thunk_EXT_FUN_0000e680(&local_50,s___12s__s_680f0bb8,uVar1,pcVar4);
  FUN_68058e30(*(undefined4 *)(param_1 + 0x50),&local_50);
  return;
}

