// FUN_6805c122 @ 0x6805c122 (76 bytes)

void FUN_6805c122(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  do {
    *(undefined1 *)(param_2 + uVar1 * 5 + 3) = *(undefined1 *)(param_1 + uVar1 * 5 + 2);
    *(undefined1 *)((int)param_2 + uVar1 * 0x14 + 0xd) =
         *(undefined1 *)((int)param_1 + uVar1 * 0x14 + 9);
    *(undefined2 *)((int)param_2 + uVar1 * 0x14 + 0xe) =
         *(undefined2 *)((int)param_1 + uVar1 * 0x14 + 10);
    *(undefined1 *)(param_2 + uVar1 * 5 + 4) = *(undefined1 *)(param_1 + uVar1 * 5 + 3);
    *(undefined1 *)((int)param_2 + uVar1 * 0x14 + 0x11) =
         *(undefined1 *)((int)param_1 + uVar1 * 0x14 + 0xd);
    *(undefined2 *)((int)param_2 + uVar1 * 0x14 + 0x12) =
         *(undefined2 *)((int)param_1 + uVar1 * 0x14 + 0xe);
    *(undefined1 *)(param_2 + uVar1 * 5 + 5) = *(undefined1 *)(param_1 + uVar1 * 5 + 4);
    *(undefined1 *)((int)param_2 + uVar1 * 0x14 + 0x15) =
         *(undefined1 *)((int)param_1 + uVar1 * 0x14 + 0x11);
    param_2[uVar1 * 5 + 6] = param_1[uVar1 * 5 + 5];
    param_2[uVar1 * 5 + 7] = param_1[uVar1 * 5 + 6];
    *(short *)((int)param_2 + uVar1 * 0x14 + 0x16) = (short)uVar1;
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 4);
  return;
}

