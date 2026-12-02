// FUN_67fea040 @ 0x67fea040 (450 bytes)

undefined4 FUN_67fea040(int param_1)

{
  uint uVar1;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined1 auStack_18 [4];
  int local_14;
  
  FUN_680a47c8();
  if (*(char *)(*(int *)(param_1 + 0x14268) + 1) == -1) {
    if (*(char *)(param_1 + 0x14261) != -1) {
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
      *(undefined4 *)(param_1 + 0x14288) = 0;
      *(undefined4 *)(param_1 + 0x1428c) = 0;
      *(undefined4 *)(param_1 + 0x14298) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1429c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x142a8) = 0;
      *(undefined4 *)(param_1 + 0x142ac) = 0;
      *(undefined1 *)(param_1 + 0x14290) = 0;
      *(undefined1 *)(param_1 + 0x142a4) = 0;
    }
    FUN_680a47b8();
    thunk_EXT_FUN_00003ffa(auStack_18);
    thunk_EXT_FUN_00003ffa(auStack_20);
    uVar1 = local_1c - local_14;
    while (uVar1 < 2) {
      thunk_EXT_FUN_00003ffa(auStack_20);
      uVar1 = local_1c - local_14;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1439c) < 1) {
      if ((*(int *)(param_1 + 0x143b0) < 1) ||
         (*(int *)(&DAT_202ae1cc + *(int *)(param_1 + 0x14278) * 0x58) != 4)) {
        *(undefined4 *)(param_1 + 0x1439c) = 1;
        *(undefined1 *)(param_1 + 0x143a0) = 0;
        FUN_680a47b8();
        return 1;
      }
      goto LAB_67fea1c2;
    }
    if (*(char *)(param_1 + 0x14261) != -1) {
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
      *(undefined4 *)(param_1 + 0x14288) = 0;
      *(undefined4 *)(param_1 + 0x1428c) = 0;
      *(undefined4 *)(param_1 + 0x14298) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1429c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x142a8) = 0;
      *(undefined4 *)(param_1 + 0x142ac) = 0;
      *(undefined1 *)(param_1 + 0x14290) = 0;
      *(undefined1 *)(param_1 + 0x142a4) = 0;
    }
    FUN_680a47b8();
    thunk_EXT_FUN_00003ffa(auStack_18);
    thunk_EXT_FUN_00003ffa(auStack_20);
    if (*(int *)(param_1 + 0x1439c) == 1) {
      uVar1 = local_1c - local_14;
      while ((uVar1 < 0x14 && (thunk_EXT_FUN_00003ffa(auStack_20), *(int *)(param_1 + 0x1439c) == 1)
             )) {
        uVar1 = local_1c - local_14;
      }
    }
  }
  FUN_680a47c8();
  *(undefined1 *)(param_1 + 0x14260) = 0xff;
LAB_67fea1c2:
  FUN_680a47b8();
  return 0;
}

