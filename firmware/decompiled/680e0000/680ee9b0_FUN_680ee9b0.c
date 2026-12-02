// FUN_680ee9b0 @ 0x680ee9b0 (230 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ee9b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 0x1a74);
  if (*(int *)(iVar1 + 0x2c8) != 0) {
    return;
  }
  iVar3 = *(int *)(iVar1 + 0x2d0);
  piVar4 = (int *)(param_1 + 0x1a6c);
  if (iVar3 < 0) {
    FUN_6808a910(param_1 + 0x38,2,1);
    *(undefined4 *)(param_1 + 0x1a74) = 0;
    FUN_68094880(param_1,0x24);
    _DAT_802496f0 = 0xffff;
    _DAT_80592438 = CONCAT11(DAT_80592439,1);
    if (DAT_80592439 == '\0') {
      _DAT_8059245c = _DAT_8059245c | 0x8000;
      _DAT_80592438 = 0x100;
      DAT_8059243a = 0;
      return;
    }
    return;
  }
  if (*piVar4 == 0) {
    return;
  }
  iVar1 = *(int *)(iVar1 + 0x2cc);
  *(int *)(param_1 + 0x1a80) = iVar1;
  if (iVar1 == 2) {
    uVar2 = 0x68;
  }
  else if (iVar1 == 1) {
    prm_set(&DAT_82e009d0,0x6b,1,(int)*(short *)(param_1 + 0x1a7c));
    uVar2 = 0x71;
  }
  else {
    if (iVar1 != 0) goto LAB_680eea5a;
    uVar2 = 0x67;
  }
  prm_set(&DAT_82e009d0,uVar2,iVar3,(int)*(short *)(param_1 + 0x1a7c));
LAB_680eea5a:
  FUN_6808a910(param_1 + 0x38,2,1);
  *(undefined4 *)(param_1 + 0x1a74) = 0;
  FUN_68094880(param_1,0x24);
  _DAT_802496f0 = 0xffff;
  FUN_680a34b8();
  FUN_68112738(*piVar4,*(int *)(param_1 + 0x1a80) + 1);
  *(undefined1 *)(*piVar4 + 0x56a) = 1;
  return;
}

