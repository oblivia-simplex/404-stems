// FUN_67ff85ae @ 0x67ff85ae (152 bytes)

int FUN_67ff85ae(ushort *param_1)

{
  int iVar1;
  int iVar2;
  uint local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  iVar1 = FUN_680781a8(param_1,0xffffffff,&local_18);
  if (iVar1 != 0) {
    return iVar1;
  }
  local_1c = &local_14;
  local_20 = (uint)*param_1;
  iVar1 = FUN_68059488(*(undefined4 *)(DAT_67ff89cc + (int)param_1),*(undefined4 *)(local_18 + 4),
                       *(undefined4 *)(param_1 + 0x10),1);
  if (((iVar1 == 0) && (local_14 == 1)) &&
     (iVar1 = FUN_68068f82(*(undefined4 *)(local_18 + 4),&local_10), iVar1 == 0)) {
    iVar1 = 0;
    if (local_10 == 0) goto LAB_67ff8614;
    iVar2 = FUN_68068e22(*(undefined4 *)(local_18 + 4),&local_20);
    if (iVar2 == 0) {
      if ((1 < local_20) && (local_20 < *(int *)(param_1 + 0x24) + 2U)) {
        *(uint *)(param_1 + 0x30) = local_20;
      }
      if (((int *)0x1 < local_1c) && (local_1c < (int *)(*(int *)(param_1 + 0x24) + 2U))) {
        *(int **)(param_1 + 0x34) = local_1c;
      }
      goto LAB_67ff8614;
    }
  }
  iVar1 = FUN_67ff8144(param_1);
LAB_67ff8614:
  FUN_680781e0(param_1,local_18);
  return iVar1;
}

