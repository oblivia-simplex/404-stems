// FUN_67fc2d68 @ 0x67fc2d68 (186 bytes)

/* WARNING: Removing unreachable block (ram,0x67fc2dea) */
/* WARNING: Removing unreachable block (ram,0x67fc2dee) */
/* WARNING: Removing unreachable block (ram,0x67fc2df2) */
/* WARNING: Removing unreachable block (ram,0x67fc2df6) */
/* WARNING: Removing unreachable block (ram,0x67fc2dfa) */

int FUN_67fc2d68(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  int iVar2;
  int local_20;
  
  dVar1 = (double)CONCAT44(param_2,param_1);
  FUN_67fc3ba0(param_1,param_2,&local_20);
  local_20 = local_20 + 0x7e;
  if ((local_20 < 1) && (dVar1 != 0.0)) {
    iVar2 = 0;
    if ((float)dVar1 == 0.0) {
      iVar2 = FUN_67fb41b8(2,0);
    }
  }
  else {
    iVar2 = local_20;
    if (0xfe < local_20) {
      FUN_67fb41b8(2,0);
      iVar2 = 0;
      if (dVar1 < 0.0) {
        return 0;
      }
    }
  }
  return iVar2;
}

