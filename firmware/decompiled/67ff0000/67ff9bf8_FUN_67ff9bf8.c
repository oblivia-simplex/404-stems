// FUN_67ff9bf8 @ 0x67ff9bf8 (416 bytes)

/* WARNING: Removing unreachable block (ram,0x67ffa334) */
/* WARNING: Removing unreachable block (ram,0x67ffa342) */
/* WARNING: Removing unreachable block (ram,0x67ffa358) */
/* WARNING: Removing unreachable block (ram,0x67ffa348) */
/* WARNING: Removing unreachable block (ram,0x67ffa354) */
/* WARNING: Removing unreachable block (ram,0x67ffa366) */
/* WARNING: Removing unreachable block (ram,0x67ffa374) */
/* WARNING: Removing unreachable block (ram,0x67ffa36a) */
/* WARNING: Removing unreachable block (ram,0x67ffa372) */
/* WARNING: Removing unreachable block (ram,0x67ffa430) */
/* WARNING: Removing unreachable block (ram,0x67ffa37c) */
/* WARNING: Removing unreachable block (ram,0x67ffa38c) */
/* WARNING: Removing unreachable block (ram,0x67ffa382) */
/* WARNING: Removing unreachable block (ram,0x67ffa38a) */
/* WARNING: Removing unreachable block (ram,0x67ffa434) */
/* WARNING: Removing unreachable block (ram,0x67ffa394) */
/* WARNING: Removing unreachable block (ram,0x67ffa3a4) */
/* WARNING: Removing unreachable block (ram,0x67ffa39a) */
/* WARNING: Removing unreachable block (ram,0x67ffa3a2) */
/* WARNING: Removing unreachable block (ram,0x67ffa438) */
/* WARNING: Removing unreachable block (ram,0x67ffa3ac) */
/* WARNING: Removing unreachable block (ram,0x67ffa3bc) */
/* WARNING: Removing unreachable block (ram,0x67ffa3b2) */
/* WARNING: Removing unreachable block (ram,0x67ffa3ba) */
/* WARNING: Removing unreachable block (ram,0x67ffa440) */
/* WARNING: Removing unreachable block (ram,0x67ffa3c4) */
/* WARNING: Removing unreachable block (ram,0x67ffa3d4) */
/* WARNING: Removing unreachable block (ram,0x67ffa3ca) */
/* WARNING: Removing unreachable block (ram,0x67ffa3d2) */
/* WARNING: Removing unreachable block (ram,0x67ffa448) */
/* WARNING: Removing unreachable block (ram,0x67ffa3dc) */
/* WARNING: Removing unreachable block (ram,0x67ffa3ec) */
/* WARNING: Removing unreachable block (ram,0x67ffa3e2) */
/* WARNING: Removing unreachable block (ram,0x67ffa3ea) */
/* WARNING: Removing unreachable block (ram,0x67ffa450) */
/* WARNING: Removing unreachable block (ram,0x67ffa3f4) */
/* WARNING: Removing unreachable block (ram,0x67ffa404) */
/* WARNING: Removing unreachable block (ram,0x67ffa3fa) */
/* WARNING: Removing unreachable block (ram,0x67ffa402) */
/* WARNING: Removing unreachable block (ram,0x67ffa458) */
/* WARNING: Removing unreachable block (ram,0x67ffa45c) */
/* WARNING: Removing unreachable block (ram,0x67ffa40c) */
/* WARNING: Removing unreachable block (ram,0x67ffa41a) */
/* WARNING: Removing unreachable block (ram,0x67ffa41c) */

uint FUN_67ff9bf8(uint param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar3 = 0;
  piVar1 = (int *)&DAT_202ae1a0;
  uVar4 = 1;
  do {
    if (*piVar1 == 0) {
      uVar2 = 0xffffffff;
      if (param_1 == 0xffffffff) goto LAB_67ffa32c;
    }
    else {
      uVar2 = *(uint *)(*piVar1 + 0x14274);
      if (uVar2 == param_1) {
LAB_67ffa32c:
        uVar2 = piVar1[0xb];
        if (uVar2 == 0xe) {
          uVar3 = FUN_67ffa470(piVar1);
          return uVar4 & uVar3;
        }
      }
    }
    bVar5 = uVar3 < 0x1f;
    uVar3 = uVar3 + 1;
    piVar1 = piVar1 + 0x16;
    uVar4 = (uint)bVar5;
    if (uVar3 == 0x20) {
      return uVar4 & uVar2;
    }
  } while( true );
}

