// FUN_67fc3d9c @ 0x67fc3d9c (202 bytes)

/* WARNING: Removing unreachable block (ram,0x67fc3e56) */
/* WARNING: Removing unreachable block (ram,0x67fc3e64) */
/* WARNING: Removing unreachable block (ram,0x67fc3d68) */
/* WARNING: Removing unreachable block (ram,0x67fc3e5c) */
/* WARNING: Removing unreachable block (ram,0x67fc3d62) */
/* WARNING: Removing unreachable block (ram,0x67fc3d86) */
/* WARNING: Removing unreachable block (ram,0x67fc3d50) */
/* WARNING: Removing unreachable block (ram,0x67fc3d52) */
/* WARNING: Removing unreachable block (ram,0x67fc3d74) */
/* WARNING: Removing unreachable block (ram,0x67fc3d58) */
/* WARNING: Removing unreachable block (ram,0x67fc3d40) */

longlong FUN_67fc3d9c(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  char in_OV;
  bool bVar3;
  bool bVar4;
  
  uVar2 = 0x7ff;
  uVar1 = param_2 >> 0x14 & 0x7ff;
  bVar3 = uVar1 == 0;
  if (!bVar3) {
    uVar2 = uVar1 ^ 0x7ff;
    bVar3 = uVar2 == 0;
  }
  bVar4 = bVar3;
  if (!bVar3) {
    in_OV = SBORROW4(uVar2,param_3);
    bVar4 = uVar2 == param_3;
  }
  bVar3 = !bVar3 && (int)(uVar2 - param_3) < 0;
  if (!bVar4 && bVar3 == (bool)in_OV) {
    in_OV = SCARRY4(param_3,uVar1);
    bVar3 = (int)(param_3 + uVar1) < 0;
    bVar4 = param_3 + uVar1 == 0;
  }
  if (!bVar4 && bVar3 == (bool)in_OV) {
    return CONCAT44(param_2 + param_3 * 0x100000,param_1);
  }
  if (uVar1 == 0) {
    return (ulonglong)(param_2 & 0x80000000) << 0x20;
  }
  if (uVar2 == 0) {
    if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
      return (ulonglong)DAT_67fc3ca0 << 0x20;
    }
    return CONCAT44(param_2,param_1);
  }
  param_2 = param_2 & 0x80000000;
  if (-1 < (int)param_3) {
    param_2 = param_2 | 0x7ff00000;
  }
  return (ulonglong)param_2 << 0x20;
}

