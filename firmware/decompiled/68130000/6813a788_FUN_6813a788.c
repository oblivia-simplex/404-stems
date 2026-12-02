// FUN_6813a788 @ 0x6813a788 (534 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6813a788(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (*(int **)(param_1 + 0x1a70) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x1a70) + 0x8c))();
    *(int *)(param_1 + 0x1a90) = iVar1;
    if (iVar1 == 2) {
      FUN_6809e748(0x82dfd314,0xd,0);
      uVar2 = *(undefined4 *)(param_1 + 0x1a8c);
      post_cmd(5,0,0);
      FUN_680946f8(&DAT_82e46610);
      post_cmd(0x3eb,uVar2,0);
      return;
    }
    if (iVar1 == 1) {
      FUN_6809e748(0x82dfd314,0xd,0);
      uVar2 = *(undefined4 *)(param_1 + 0x1a8c);
      post_cmd(5,0,0);
      FUN_680946f8(&DAT_82e46610);
      post_cmd(1000,uVar2,0);
      return;
    }
    if (iVar1 != 0) {
      FUN_6808a910(param_1 + 0x38,1,1);
      *(undefined4 *)(param_1 + 0x1a70) = 0;
      FUN_680a34b8();
      return;
    }
    FUN_6809e748(0x82dfd314,0xd,0);
    uVar2 = *(undefined4 *)(param_1 + 0x1a8c);
    post_cmd(5,0,0);
    FUN_680946f8(&DAT_82e46610);
    post_cmd(0x20,uVar2,0);
    return;
  }
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x1a74) == 0) {
                    /* "TRUNCATE" */
                    /* "%d, %d, %d, %d, "%s", %d" */
      uVar2 = FUN_6808a4d8(param_1 + 0x38,1,0x80058381,s__d___d___d___d____s____d_6813a8e0,
                           0xffffffff,0xffffffff,100,8,s_TRUNCATE_NORMALIZE_EMPHASIS_CANC_6813a8bc,0
                          );
      *(undefined4 *)(param_1 + 0x1a70) = uVar2;
      return;
    }
  }
  else if (*(int *)(param_1 + 0x1a74) == 0) {
                    /* "%d, %d, %d, %d, %d, %d" */
    uVar2 = FUN_6808a4d8(param_1 + 0x38,2,0x8005a311,s__d___d___d___d___d___d_6813a8fc,0,0,0x80,0x40
                         ,*(undefined4 *)(param_1 + 0x1a84),*(undefined4 *)(param_1 + 0x1a8c));
    *(undefined4 *)(param_1 + 0x1a74) = uVar2;
    FUN_68094880(param_1,0x29);
    _DAT_802496f0 = 0xffff;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1a74);
  if (*(int *)(iVar1 + 0x2c8) != 0) {
    return;
  }
  iVar3 = *(int *)(iVar1 + 0x2d0);
  piVar4 = (int *)(param_1 + 0x1a6c);
  if (iVar3 < 0) {
    FUN_6808a910(param_1 + 0x38,2,1);
    *(undefined4 *)(param_1 + 0x1a74) = 0;
    FUN_68094880(param_1,0x2a);
    _DAT_802496f0 = 0xffff;
    FUN_680a34b8();
    return;
  }
  if (*piVar4 == 0) {
    return;
  }
  iVar1 = *(int *)(iVar1 + 0x2cc);
  *(int *)(param_1 + 0x1a84) = iVar1;
  if (iVar1 == 2) {
    uVar2 = 0x68;
  }
  else if (iVar1 == 1) {
    prm_set(&DAT_82e009d0,0x6b,1,(int)*(short *)(param_1 + 0x1a8c));
    uVar2 = 0x71;
  }
  else {
    if (iVar1 != 0) goto LAB_6813a746;
    uVar2 = 0x67;
  }
  prm_set(&DAT_82e009d0,uVar2,iVar3,(int)*(short *)(param_1 + 0x1a8c));
  FUN_68083d20();
LAB_6813a746:
  FUN_6808a910(param_1 + 0x38,2,1);
  *(undefined4 *)(param_1 + 0x1a74) = 0;
  FUN_68094880(param_1,0x2a);
  _DAT_802496f0 = 0xffff;
  FUN_680a34b8();
  FUN_68112738(*piVar4,*(int *)(param_1 + 0x1a84) + 1);
  *(undefined1 *)(*piVar4 + 0x56a) = 1;
  return;
}

