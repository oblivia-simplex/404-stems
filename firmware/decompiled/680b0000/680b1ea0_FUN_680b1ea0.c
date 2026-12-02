// FUN_680b1ea0 @ 0x680b1ea0 (86 bytes)

void FUN_680b1ea0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xd) != '\0') {
    *(undefined1 *)(param_1 + 0xd) = 0;
    if ((*(int *)(param_1 + 0x10) == 0x19) && (iVar1 = FUN_6809f9e0(0x2a), iVar1 != 0)) {
      FUN_680329e8(0x82dfeed0,1);
      uVar2 = FUN_68099ae8(0);
                    /* "SAVED EFX PARAM" */
      FUN_68099ab0(s_SAVED_EFX_PARAM_8023f5e1,uVar2);
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return;
}

