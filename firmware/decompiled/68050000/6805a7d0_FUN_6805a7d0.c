// FUN_6805a7d0 @ 0x6805a7d0 (542 bytes)

/* WARNING: Removing unreachable block (ram,0x6805a890) */
/* WARNING: Removing unreachable block (ram,0x6805a898) */
/* WARNING: Removing unreachable block (ram,0x6805a8a6) */
/* WARNING: Removing unreachable block (ram,0x6805a8b0) */
/* WARNING: Removing unreachable block (ram,0x6805a8c4) */

int FUN_6805a7d0(byte *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  byte bVar8;
  uint local_2c;
  
  bVar8 = 0xff;
  local_2c = 0xffffffff;
  iVar3 = FUN_6806330e();
  if (iVar3 == 0) {
    iVar3 = 10;
  }
  else if (((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
            ((*param_1 & 1) == 0)) ||
           ((uVar4 = **(uint **)(param_1 + 8), (uVar4 & 1) == 0 || (-1 < (int)(uVar4 << 0x1e))))) ||
          (((~uVar4 & 3) != 0 || (iVar5 = FUN_68060c84(param_1), iVar5 == 0)))) {
    iVar3 = 0x26;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    if (*(int *)(iVar3 + 0x268) == 0 && *(int *)(iVar3 + 0x26c) == 0) {
      local_2c = *(uint *)(*(int *)(param_1 + 8) + 0x28c);
    }
    else {
      iVar3 = FUN_6807d08c(iVar3 + 8);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    iVar3 = 0;
    if ((1 < local_2c) && (local_2c < *(int *)(iVar5 + 0x48) + 2U)) {
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 8) + 0xc);
      *(undefined4 *)(*(int *)(param_1 + 8) + 8) = *puVar6;
      *(int *)(*(int *)(param_1 + 8) + 0xc) = *(int *)(param_1 + 8) + 8;
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x28c) = 0;
      FUN_6807cd64(param_1 + 0x14);
      iVar3 = *(int *)(param_1 + 8);
      if (*(char *)(iVar5 + 0x2d) == '\x03') {
        uVar2 = FUN_68075d1e(iVar3 + 0x280);
        *(undefined1 *)(*(int *)(param_1 + 8) + 0x27d) = uVar2;
        *(undefined2 *)(*(int *)(param_1 + 8) + 0x27a) =
             *(undefined2 *)(*(int *)(param_1 + 8) + 0x280);
        *(undefined2 *)(*(int *)(param_1 + 8) + 0x278) =
             *(undefined2 *)(*(int *)(param_1 + 8) + 0x27e);
        *(undefined1 *)(*(int *)(param_1 + 8) + 0x27c) =
             *(undefined1 *)(*(int *)(param_1 + 8) + 0x282);
        iVar3 = *(int *)(param_1 + 8);
        if ((*(int *)(iVar3 + 0x268) == 0 && *(int *)(iVar3 + 0x26c) == 0) &&
           (bVar1 = *(byte *)(iVar3 + 0x29a), (~bVar1 & 3) == 0)) {
          *(undefined1 *)(iVar3 + 0x29a) = 1;
          bVar8 = bVar1;
        }
        **(uint **)(param_1 + 8) = **(uint **)(param_1 + 8) | 0xc;
        iVar3 = FUN_6807717e(*(int *)(param_1 + 8) + 0x58,1);
        if (bVar8 != 0xff) {
          *(byte *)(*(int *)(param_1 + 8) + 0x29a) = bVar8;
        }
      }
      else {
        FUN_68075d1e(iVar3 + 0x280,iVar3 + 0x27e,0);
        *(undefined2 *)(*(int *)(param_1 + 8) + 0x27a) =
             *(undefined2 *)(*(int *)(param_1 + 8) + 0x280);
        **(uint **)(param_1 + 8) = **(uint **)(param_1 + 8) | 0xc;
        iVar3 = FUN_68075936(*(int *)(param_1 + 8) + 0x58,1);
      }
      if ((iVar3 == 0) &&
         (iVar7 = DAT_6805aa80 + -0x58,
         **(uint **)(param_1 + 8) = **(uint **)(param_1 + 8) & 0xfffffff3,
         (int)((uint)*(byte *)(iVar7 + iVar5) << 0x1d) < 0)) {
        iVar3 = FUN_6807849c(iVar5,param_1);
      }
      iVar7 = FUN_6807d01c(*(int *)(param_1 + 8) + 8,local_2c,0);
      if ((iVar3 == 0) && (iVar7 != 0)) {
        iVar3 = iVar7;
      }
      *(undefined4 **)(*(int *)(param_1 + 8) + 0xc) = puVar6;
      *puVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x28c);
      if ((*(char *)(iVar5 + 0x2d) == '\x03') && (bVar8 != 0xff)) {
        *(undefined1 *)(*(int *)(param_1 + 8) + 0x29a) = 1;
      }
    }
  }
  return iVar3;
}

