// FUN_68005968 @ 0x68005968 (278 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68005968(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_24 [16];
  undefined2 local_14;
  
  if (param_1 == 2) {
    if (DAT_802e765c == 0) {
      return 0xffffffff;
    }
    if (-1 < (int)((uint)DAT_802e765c << 0x1e)) {
      FUN_67fc8470(auStack_24);
      puVar1 = _DAT_802e7648;
      local_14 = 0x101;
      FUN_67ffd5d8(_DAT_802e7650,_DAT_802e7648[3],_DAT_802e7648[4]);
      FUN_67ffd5d8(_DAT_802e7654,*puVar1,puVar1[1]);
      iVar3 = puVar1[7];
      *(uint *)(iVar3 + puVar1[4] * 4) =
           (*(byte *)(puVar1 + 5) & 0x7f) + (*(uint *)(iVar3 + puVar1[4] * 4) & 0x80);
      *(uint *)(iVar3 + puVar1[4] * 4) = *(uint *)(iVar3 + puVar1[4] * 4) | 0x80000000;
      iVar3 = puVar1[6];
      *(uint *)(iVar3 + puVar1[1] * 4) =
           (*(byte *)(puVar1 + 2) & 0x7f) + (*(uint *)(iVar3 + puVar1[1] * 4) & 0x80);
      *(uint *)(iVar3 + puVar1[1] * 4) = *(uint *)(iVar3 + puVar1[1] * 4) | 0x80000000;
      uVar4 = *_DAT_802e7644;
      uVar2 = (*(code *)_DAT_802e7644[1])();
      FUN_67fc8488(uVar4,auStack_24,uVar2);
      FUN_68005ff0(*_DAT_802e7644,_DAT_802e764c,0x8003e001,_DAT_802e7658,_DAT_802e7654,_DAT_802e7650
                  );
      DAT_802e765c = DAT_802e765c | 6;
      return 0;
    }
  }
  else {
    if (param_1 != 0) {
      return 0xfffffffc;
    }
    if ((int)((uint)DAT_802e765c << 0x1e) < 0) {
      FUN_68005c28(*_DAT_802e7644);
      puVar1 = _DAT_802e7648;
      iVar3 = _DAT_802e7648[6];
      *(undefined4 *)(_DAT_802e7648[7] + _DAT_802e7648[4] * 4) =
           *(undefined4 *)(_DAT_802e7648[7] + _DAT_802e7648[4] * 4);
      *(undefined4 *)(iVar3 + puVar1[1] * 4) = *(undefined4 *)(iVar3 + puVar1[1] * 4);
      DAT_802e765c = 1;
    }
  }
  return 0;
}

