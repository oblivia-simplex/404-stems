// FUN_6812ef60 @ 0x6812ef60 (192 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6812ef60(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x34,0);
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x35,0);
  if ((*(int *)(param_1 + 0x1a84) != iVar2) || (*(int *)(param_1 + 0x1a88) != iVar3)) {
    FUN_6812e890(param_1,*(undefined4 *)(param_1 + 0x34));
  }
  bVar1 = *(byte *)(param_1 + 0x1a8c);
  uVar4 = FUN_6809f928();
  iVar2 = FUN_6809f928();
  *(char *)(param_1 + 0x1a8c) = (char)iVar2;
  if (iVar2 == 0) {
    uVar5 = FUN_6809b920();
    *(undefined4 *)(param_1 + 0x1a90) = uVar5;
    if (bVar1 == uVar4) goto LAB_6812efe2;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1a90);
    iVar2 = FUN_6809b920();
    uVar5 = FUN_6809b920();
    *(undefined4 *)(param_1 + 0x1a90) = uVar5;
    if ((bVar1 == uVar4) && (iVar3 == iVar2)) goto LAB_6812efe2;
  }
  func_0x681302e0(param_1,*(undefined4 *)(param_1 + 0x34));
LAB_6812efe2:
  if (DAT_80bcf23a != '\0') {
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x79,0);
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((iVar2 < 0) || (iVar3 != 0)) {
      _DAT_80592438 = CONCAT11(DAT_80592439,1);
      if (DAT_80592439 == '\0') {
        _DAT_8059245c = _DAT_8059245c | 0x8000;
        _DAT_80592438 = 0x100;
        DAT_8059243a = 0;
        return;
      }
      return;
    }
  }
  return;
}

