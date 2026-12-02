// FUN_6802bbf0 @ 0x6802bbf0 (120 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6802bbf0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar2 == 0) {
    uVar1 = *(undefined2 *)(param_1 + 2);
    pbVar3 = _DAT_80d3d974 + 4;
    *_DAT_80d3d974 = *(byte *)(param_1 + 1);
    _DAT_80d3d974[3] = 2;
    *(undefined2 *)(_DAT_80d3d974 + 1) = uVar1;
    DAT_80d3d96c = 1;
    if (pbVar3 == &DAT_80d3da78) {
      pbVar3 = (byte *)0x80d3d978;
    }
    _DAT_80d3d974 = pbVar3;
    FUN_680880f8(0x8300a3e4,0x80);
    return;
  }
  if ((*(byte *)(param_1 + 1) & 0xf) != 0) {
    return;
  }
  if (*(byte *)(param_1 + 2) - 0x14 < 7) {
    *(undefined1 *)(*(byte *)(param_1 + 2) + 0x805925ec) = *(undefined1 *)(param_1 + 3);
  }
  _DAT_802496f0 = 0xffff;
  return;
}

