// FUN_680bd7a0 @ 0x680bd7a0 (454 bytes)

/* WARNING: Removing unreachable block (ram,0x680a128c) */
/* WARNING: Removing unreachable block (ram,0x680a1292) */
/* WARNING: Removing unreachable block (ram,0x680a1e32) */
/* WARNING: Removing unreachable block (ram,0x680a1e38) */
/* WARNING: Removing unreachable block (ram,0x680a0212) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bd7a0(int param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  piVar1 = *(int **)(param_1 + 0x1a8c);
  if (param_2 == 0x13) {
    if ((piVar1 != (int *)0x0) || (iVar2 = FUN_6809ef98(0x82e01144,0x34,0), iVar2 != 1)) {
      return;
    }
    iVar2 = FUN_6809d028();
    if (iVar2 < 1) {
      return;
    }
    iVar3 = prj_get_param(0x82e2cd08,0,0);
    iVar4 = prj_get_param(0x82e2cd08,1,0);
    uVar5 = iVar4 + iVar3 * 0x10;
    iVar2 = FUN_67fe0030(0x82e2cd08,0x6f,iVar2);
    iVar3 = bank_is_protected(0x82e2cd08,0x6f,uVar5);
    if (iVar3 != 0) {
      FUN_6809f990(0x71);
      return;
    }
    if (((uVar5 < 0xa1) && (iVar3 = FUN_6809f8f0(uVar5), iVar3 != 0)) &&
       (piVar1 = (int *)(uVar5 * 0xac + -0x7d1d3204), *piVar1 != iVar2)) {
      *piVar1 = iVar2;
      engine_set_pad_param(&DAT_80591800,uVar5,0x6f,iVar2);
      iVar2 = FUN_67fdf580(&DAT_82e46610);
      if (iVar2 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        FUN_6809e650(&DAT_82e009d0,0x6f);
        FUN_67fdf788(0x80249734,uVar5);
        thunk_EXT_FUN_0000e668(0x8023cad2);
        uRam82e2cd24 = 1;
        DAT_80592380 = 1;
        return;
      }
    }
    return;
  }
  if (piVar1 == (int *)0x0) {
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      FUN_6808d878(param_1,1,param_2,param_3);
      FUN_680a2b80(0x82e01144,0x30,*(int *)(((int)param_2 % 0x10) * 4 + -0x7fe55f20) - _DAT_82e009fc
                   ,0);
    }
    else if (param_2 < 0x10) {
      if (param_2 == 0) {
        iVar2 = prm_get(&DAT_82e009d0,0xf5,0xffffffff);
        prm_set(&DAT_82e009d0,0xf5,iVar2 == 0,0xffffffff);
        iVar3 = prj_get_param(0x82e2cd08,0,0);
        iVar4 = prj_get_param(0x82e2cd08,1,0);
        FUN_680bf038(param_1,0xf5,iVar2 == 0,iVar4 + iVar3 * 0x10);
        _DAT_802496f0 = 0xffff;
        return;
      }
      if (param_2 == 3) {
        FUN_680a0058(0x18);
        _DAT_802496f0 = 0xffff;
        return;
      }
    }
    _DAT_802496f0 = 0xffff;
    return;
  }
  if (9 < (int)param_2) {
    return;
  }
  if (4 < piVar1[0xb4]) {
    return;
  }
  thunk_EXT_FUN_0000e668(0x80241705,param_2 + 1);
  iVar2 = (int)(param_2 + 1) % 10;
  if (piVar1[0xb3] != -1) {
    iVar2 = iVar2 + piVar1[0xb3] * 10;
  }
  if (piVar1[0xb6] <= iVar2) {
    iVar2 = piVar1[0xb6];
  }
  piVar1[0xb3] = iVar2;
  if (0 < iVar2) {
    piVar1[0xb4] = piVar1[0xb4] + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x6813ea1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x60))(piVar1);
  return;
}

