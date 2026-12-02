// FUN_680d0840 @ 0x680d0840 (186 bytes)

int FUN_680d0840(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_6809d518(param_2,0);
  if (0 < param_4) {
    thunk_EXT_FUN_0000f85a(param_3,param_4);
  }
  iVar2 = 0;
  iVar1 = 0;
  do {
    if (*(int *)(iVar2 + -0x7d1ff8e4) != 0) {
      iVar1 = iVar1 + 1;
      *param_3 = *param_3 | 1;
    }
    if (*(int *)(iVar2 + -0x7d1ff8e0) != 0) {
      iVar1 = iVar1 + 1;
      *param_3 = *param_3 | 2;
    }
    if (*(int *)(iVar2 + -0x7d1ff8dc) != 0) {
      iVar1 = iVar1 + 1;
      *param_3 = *param_3 | 4;
    }
    if (*(int *)(iVar2 + -0x7d1ff8d8) != 0) {
      iVar1 = iVar1 + 1;
      *param_3 = *param_3 | 8;
    }
    if (*(int *)(iVar2 + -0x7d1ff8d4) != 0) {
      iVar1 = iVar1 + 1;
      *param_3 = *param_3 | 0x10;
    }
    if (*(int *)(iVar2 + -0x7d1ff8d0) != 0) {
      iVar1 = iVar1 + 1;
      *param_3 = *param_3 | 0x20;
    }
    if (*(int *)(iVar2 + -0x7d1ff8cc) != 0) {
      iVar1 = iVar1 + 1;
      *param_3 = *param_3 | 0x40;
    }
    if (*(int *)(iVar2 + -0x7d1ff8c8) != 0) {
      iVar1 = iVar1 + 1;
      *param_3 = *param_3 | 0x80;
    }
    iVar2 = iVar2 + 0x20;
    param_3 = param_3 + 1;
  } while (iVar2 != 0x280);
  return iVar1;
}

