// FUN_68135578 @ 0x68135578 (96 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68135578(int param_1)

{
  ushort uVar1;
  int iVar2;
  
                    /* "B:/roland/sp-404mkii/project_%02d/PICTURE/startup_1.bmp" */
  thunk_EXT_FUN_0000e680(param_1 + 0x1a4c,s_B__roland_sp_404mkii_project__02_681355d8,1);
  iVar2 = FUN_680846e8(param_1 + 0x1a38,param_1 + 0x1a4c);
  *(int *)(param_1 + 0x1a14) = iVar2;
  if (iVar2 != 0) {
    FUN_68088860(_DAT_80591b48,0,0,iVar2);
  }
  uVar1 = FUN_680854f8(7);
  if (6 < uVar1) {
    uVar1 = 0;
  }
  *(ushort *)(param_1 + 0x1a34) = uVar1;
  *(undefined4 *)(param_1 + 8) = 5000;
  *(undefined4 *)(param_1 + 0xc) = 0x32;
  *(undefined4 *)(param_1 + 0x10) = 0x32;
  return;
}

