// FUN_680ab5b8 @ 0x680ab5b8 (366 bytes)

/* WARNING: Removing unreachable block (ram,0x680ab6ec) */

undefined4 FUN_680ab5b8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint local_14;
  
  if (*(char *)(param_1 + 0x14261) == -1) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 1;
  if (*(char *)(param_1 + 0x18) == '\0') {
    local_14 = 100;
    if (*(int *)(param_1 + 0x14368) == 0 && *(int *)(param_1 + 0x1436c) == 0) goto code_r0x680ab64e;
  }
  else {
    *(undefined4 *)(param_1 + 0x14368) = 0;
    *(undefined4 *)(param_1 + 0x1436c) = 0;
    *(undefined4 *)(param_1 + 0x14378) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1437c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14388) = 0;
    *(undefined4 *)(param_1 + 0x1438c) = 0;
    *(undefined1 *)(param_1 + 0x14370) = 0;
    *(undefined1 *)(param_1 + 0x14384) = 0;
    *(undefined4 *)(&LAB_00014330 + param_1) = 0;
    *(undefined4 *)(param_1 + 0x14334) = 0;
    *(undefined4 *)(param_1 + 0x14340) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14344) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14350) = 0;
    *(undefined4 *)(param_1 + 0x14354) = 0;
    (&LAB_00014338)[param_1] = 0;
    *(undefined1 *)(param_1 + 0x1434c) = 0;
    *(undefined4 *)(param_1 + 0x142f8) = 0;
    *(undefined4 *)(param_1 + 0x142fc) = 0;
    *(undefined4 *)(&LAB_00014308 + param_1) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1430c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14318) = 0;
    *(undefined4 *)(param_1 + 0x1431c) = 0;
    *(undefined1 *)(param_1 + 0x14300) = 0;
    *(undefined1 *)(param_1 + 0x14314) = 0;
    *(undefined4 *)(param_1 + 0x142c0) = 0;
    *(undefined4 *)(param_1 + 0x142c4) = 0;
    *(undefined4 *)(param_1 + 0x142d0) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x142d4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x142e0) = 0;
    *(undefined4 *)(param_1 + 0x142e4) = 0;
    *(undefined1 *)(param_1 + 0x142c8) = 0;
    *(undefined1 *)(param_1 + 0x142dc) = 0;
    *(int *)(param_1 + 0x14288) = 0;
    *(undefined4 *)(param_1 + 0x1428c) = 0;
    *(undefined4 *)(param_1 + 0x14298) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1429c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x142a8) = 0;
    *(undefined4 *)(param_1 + 0x142ac) = 0;
    *(undefined1 *)(param_1 + 0x14290) = 0;
    *(undefined1 *)(param_1 + 0x142a4) = 0;
code_r0x680ab64e:
    local_14 = 4;
  }
  if (*(int *)(&LAB_00014330 + param_1) == 0 && *(int *)(param_1 + 0x14334) == 0) {
    if (3 < local_14) {
      local_14 = 3;
    }
  }
  else if (local_14 != 100) goto LAB_680ab6ca;
  if (*(int *)(param_1 + 0x142f8) == 0 && *(int *)(param_1 + 0x142fc) == 0) {
    if (2 < local_14) {
      local_14 = 2;
    }
  }
  else if (local_14 != 100) goto LAB_680ab6ca;
  if (*(int *)(param_1 + 0x142c0) == 0 && *(int *)(param_1 + 0x142c4) == 0) {
    if (1 < local_14) {
      local_14 = 1;
    }
  }
  else if (local_14 != 100) goto LAB_680ab6ca;
  if ((*(int *)(param_1 + 0x14288) == 0 && *(int *)(param_1 + 0x1428c) == 0) && (local_14 != 0)) {
    local_14 = 0;
  }
LAB_680ab6ca:
  *(undefined1 *)(param_1 + 0x18) = 0;
  uVar2 = 0;
  if (local_14 != 100) {
    if (local_14 < 5) {
      iVar1 = thunk_EXT_FUN_000164d6(param_1);
      if (iVar1 == 0) {
        uVar2 = FUN_680ac858(param_1,local_14);
      }
      else {
        uVar2 = FUN_680acae0();
      }
    }
    else {
      uVar2 = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  thunk_EXT_FUN_00001106(*(undefined4 *)(*(int *)(param_1 + 0x38) * 4 + -0x7f4b6c1c),1);
  return uVar2;
}

