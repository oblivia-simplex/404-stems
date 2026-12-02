// FUN_6805c16e @ 0x6805c16e (74 bytes)

void FUN_6805c16e(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  uVar1 = 0;
  do {
    uVar2 = uVar1 + 1 & 0xffff;
    *(undefined1 *)(param_2 + uVar1 * 5 + 2) = *(undefined1 *)(param_1 + uVar1 * 5 + 3);
    *(undefined1 *)((int)param_2 + uVar1 * 0x14 + 9) =
         *(undefined1 *)((int)param_1 + uVar1 * 0x14 + 0xd);
    *(undefined2 *)((int)param_2 + uVar1 * 0x14 + 10) =
         *(undefined2 *)((int)param_1 + uVar1 * 0x14 + 0xe);
    *(undefined1 *)(param_2 + uVar1 * 5 + 3) = *(undefined1 *)(param_1 + uVar1 * 5 + 4);
    *(undefined1 *)((int)param_2 + uVar1 * 0x14 + 0xd) =
         *(undefined1 *)((int)param_1 + uVar1 * 0x14 + 0x11);
    *(undefined2 *)((int)param_2 + uVar1 * 0x14 + 0xe) =
         *(undefined2 *)((int)param_1 + uVar1 * 0x14 + 0x12);
    *(undefined1 *)(param_2 + uVar1 * 5 + 4) = *(undefined1 *)(param_1 + uVar1 * 5 + 5);
    *(undefined1 *)((int)param_2 + uVar1 * 0x14 + 0x11) =
         *(undefined1 *)((int)param_1 + uVar1 * 0x14 + 0x15);
    param_2[uVar1 * 5 + 5] = param_1[uVar1 * 5 + 6];
    param_2[uVar1 * 5 + 6] = param_1[uVar1 * 5 + 7];
    uVar1 = uVar2;
  } while (uVar2 < 4);
  return;
}

