// FUN_67fc3df8 @ 0x67fc3df8 (130 bytes)

/* WARNING: Removing unreachable block (ram,0x67fc3e56) */
/* WARNING: Removing unreachable block (ram,0x67fc3e64) */
/* WARNING: Removing unreachable block (ram,0x67fc3d74) */
/* WARNING: Removing unreachable block (ram,0x67fc3d68) */
/* WARNING: Removing unreachable block (ram,0x67fc3e5c) */
/* WARNING: Removing unreachable block (ram,0x67fc3d58) */
/* WARNING: Removing unreachable block (ram,0x67fc3d50) */
/* WARNING: Removing unreachable block (ram,0x67fc3d52) */
/* WARNING: Removing unreachable block (ram,0x67fc3d62) */
/* WARNING: Removing unreachable block (ram,0x67fc3d40) */

ulonglong FUN_67fc3df8(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  char in_OV;
  bool bVar2;
  bool bVar3;
  
  uVar1 = param_1 >> 0x17 & 0xff;
  bVar2 = uVar1 == 0;
  if (!bVar2) {
    param_4 = uVar1 ^ 0xff;
    bVar2 = param_4 == 0;
  }
  bVar3 = bVar2;
  if (!bVar2) {
    in_OV = SBORROW4(param_4,param_2);
    bVar3 = param_4 == param_2;
  }
  bVar2 = !bVar2 && (int)(param_4 - param_2) < 0;
  if (!bVar3 && bVar2 == (bool)in_OV) {
    in_OV = SCARRY4(param_2,uVar1);
    bVar2 = (int)(param_2 + uVar1) < 0;
    bVar3 = param_2 + uVar1 == 0;
  }
  if (!bVar3 && bVar2 == (bool)in_OV) {
    return CONCAT44(param_2,param_1 + param_2 * 0x800000);
  }
  if (uVar1 == 0) {
    return CONCAT44(param_2,param_1) & 0xffffffff80000000;
  }
  if (param_4 == 0) {
    if ((param_1 & 0x7fffff) != 0) {
      return CONCAT44(param_2,DAT_67fc3cac);
    }
    return CONCAT44(param_2,param_1);
  }
  param_1 = param_1 & 0x80000000;
  if (-1 < (int)param_2) {
    param_1 = param_1 | 0x7f800000;
  }
  return CONCAT44(param_2,param_1);
}

