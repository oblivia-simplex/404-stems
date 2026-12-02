// export_status_labels @ 0x681174e8 (184 bytes)
// Export PROJ/SMPL/MULTIPAD progress labels

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Export PROJ/SMPL/MULTIPAD progress labels */

void export_status_labels(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 auStack_34 [32];
  
  iVar1 = FUN_6808a8b0(0x82e0e980);
  if (*(char *)(param_1 + 0x1a84) != '\0') {
    iVar2 = *(int *)(param_1 + 0x1a90);
    if (iVar2 == 0) {
      if (iVar1 == 0) {
        post_cmd(0x26,0,0);
        FUN_680a0058(1);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x1a88);
                    /* "Export SMPL:%02d" */
      pcVar3 = s_Export_SMPL__02d_681175bc;
    }
    else if (iVar2 == 2) {
      FUN_68117098(param_1,iVar1);
      uVar4 = *(undefined4 *)(param_1 + 0x1a88);
                    /* "Export MULTIPAD:%02d" */
      pcVar3 = s_Export_MULTIPAD__02d_681175a4;
    }
    else {
      if (iVar2 != 1) goto LAB_6811755a;
      if (iVar1 == 0) {
        post_cmd(100,0,0);
        FUN_680a0058(1);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x1a88);
                    /* "Export PROJ:%02d" */
      pcVar3 = s_Export_PROJ__02d_681175d0;
    }
    thunk_EXT_FUN_0000e680(auStack_34,pcVar3,uVar4);
  }
LAB_6811755a:
  if (cRam80cfe998 != '\0' && iVar1 == 0) {
    FUN_6808a910(param_1 + 0x38,2,1);
    *(undefined4 *)(param_1 + 0x1a74) = 0;
    FUN_6809e748(0x82dfd314,0x35,0);
    _DAT_802496f0 = 0xffff;
  }
  cRam80cfe998 = (char)iVar1;
  return;
}

