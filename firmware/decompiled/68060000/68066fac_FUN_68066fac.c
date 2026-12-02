// FUN_68066fac @ 0x68066fac (184 bytes)

undefined4 FUN_68066fac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 auStack_78 [8];
  char local_70 [12];
  uint local_64 [18];
  
  iVar1 = FUN_680673f4(param_2);
  if (iVar1 == 1) {
    FUN_68066f22(param_2,0,auStack_78);
    uVar4 = 0;
    do {
      iVar1 = FUN_68066ef2(local_70 + uVar4 * 0x14);
      if (iVar1 == 0) break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    if (uVar4 != 4) {
      uVar5 = 1;
      uVar4 = 0;
      do {
        pcVar6 = local_70 + uVar4 * 0x14;
        iVar1 = FUN_68066ef2(pcVar6);
        if (((iVar1 == 0) && (uVar2 = local_64[uVar4 * 5 + 1], uVar2 != 0)) &&
           (local_70[uVar4 * 0x14 + 1] != -0x12)) {
          uVar3 = local_64[uVar4 * 5];
          iVar1 = uVar3 + uVar2 + -1;
          if ((uint)(iVar1 != -1) <= -((CARRY4(uVar3,uVar2) - 1) + (uint)(uVar3 + uVar2 != 0))) {
            uVar5 = 0;
          }
          iVar1 = FUN_680589a2(param_1,uVar2,uVar3,-2 - iVar1);
          if (*(int *)(iVar1 + 8) - 1U < (uVar3 + uVar2) - 1) {
            uVar5 = 0;
          }
          iVar1 = FUN_680673e8(pcVar6);
          if (iVar1 == 0) {
            uVar5 = 0;
          }
          if ((*pcVar6 != '\0') && (*pcVar6 != -0x80)) {
            uVar5 = 0;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 4);
      return uVar5;
    }
  }
  return 0;
}

