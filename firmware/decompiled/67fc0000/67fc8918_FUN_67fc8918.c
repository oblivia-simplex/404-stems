// FUN_67fc8918 @ 0x67fc8918 (228 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fc8918(uint param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *local_14 [3];
  
  local_14[2] = (undefined1 *)_DAT_801a9d34;
  if ((1 < param_1) && (param_1 < 0xc)) {
    uVar1 = 1 << (param_1 & 0xff);
    if ((uVar1 & 0xc) == 0) {
      if ((uVar1 & 0xc0) == 0) {
        if ((1 << (param_1 & 0xff) & 0xc00U) == 0) {
          return 1;
        }
        iVar2 = 0xf6;
      }
      else {
        iVar2 = 0xfa;
      }
    }
    else {
      iVar2 = 0xfe;
    }
    local_14[0] = &DAT_400d9000;
    local_14[1] = (undefined1 *)0x400da000;
    puVar3 = (undefined4 *)local_14[iVar2 + param_1 & 0xff];
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 * 0x60 + 0x400d80f4) = 0x180000;
      puVar3[0xc] = puVar3[0xc] | 0x4000;
      puVar3[0xc] = puVar3[0xc] | 0x8000;
      *puVar3 = 0;
      if (param_1 < 0xc) {
        if ((1 << (param_1 & 0xff) & 0xcc0U) != 0) {
          puVar3[0xd] = 0x80000;
          puVar3[0xd] = 0x100000;
        }
      }
      if (param_3 != (byte *)0x0) {
        puVar3[4] = (*param_3 & 0xf) + (puVar3[4] & 0xfff0f0f0) | (param_3[1] & 0xf) << 0x10 |
                    (param_3[2] & 0xf) << 8;
      }
      return 0;
    }
  }
  return 1;
}

