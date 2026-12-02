// FUN_680875a0 @ 0x680875a0 (306 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680875a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar1 = (int *)(param_1 + 4);
  iVar5 = *piVar1;
  while (iVar5 != 0) {
    iVar2 = *(int *)(iVar5 + 0x1fc);
    piVar4 = piVar1;
    if (iVar2 != 0) {
      piVar4 = (int *)(iVar2 + 0x200);
    }
    iVar3 = *(int *)(iVar5 + 0x200);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    *piVar4 = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x1fc) = iVar2;
    }
    *(undefined4 *)(iVar5 + 0x228) = *(undefined4 *)(iVar5 + 0x224);
    *(undefined1 *)(iVar5 + 0x234) = 0;
    *(undefined4 *)(iVar5 + 0x24c) = 0x8021d070;
    FUN_6808d7e0(iVar5 + 0x24c);
    FUN_6808d820(iVar5 + 0x250);
    thunk_FUN_680a8768(iVar5);
    iVar5 = *piVar1;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar5 = _DAT_80249b08;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (-1 < iVar5) {
    FUN_680a4698();
    _DAT_80249b08 = -1;
    _DAT_80249b00 = 0xffffffff;
    _DAT_80249b04 = 0xffffffff;
  }
  _DAT_80249b20 = 0;
  _DAT_80249b24 = 0;
  _DAT_80251b40 = 0;
  _DAT_80251b44 = 0;
  _DAT_80251b48 = 0;
  _DAT_80259b60 = 0;
  _DAT_80259b64 = 0;
  _DAT_80259b68 = 0;
  _DAT_80261b80 = 0;
  _DAT_80249b28 = 0;
  _DAT_80261b84 = 0;
  _DAT_80261b88 = 0;
  if (-1 < _DAT_80269ba8) {
    FUN_680a4698();
    _DAT_80269ba0 = 0xffffffff;
    _DAT_80269ba4 = 0xffffffff;
    _DAT_80269ba8 = -1;
  }
  _DAT_80269bc0 = 0;
  _DAT_80271be0 = 0;
  _DAT_80269bc4 = 0;
  _DAT_80269bc8 = 0;
  _DAT_80271be4 = 0;
  _DAT_80271be8 = 0;
  _DAT_80281c20 = 0;
  _DAT_80279c00 = 0;
  _DAT_80281c24 = 0;
  _DAT_80281c28 = 0;
  _DAT_80279c04 = 0;
  _DAT_80279c08 = 0;
  return;
}

