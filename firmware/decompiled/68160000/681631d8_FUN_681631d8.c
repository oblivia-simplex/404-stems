// FUN_681631d8 @ 0x681631d8 (92 bytes)

void FUN_681631d8(int *param_1)

{
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
                    /* "tag" */
                    /* "tag.c" */
    thunk_EXT_FUN_0000f398(s_tag_802453d9,s_tag_c_802453d3,0x43);
    return;
  }
  if (*param_1 != 0) {
    return;
  }
  if (param_1[6] != 0) {
    uVar1 = 0;
    do {
      FUN_68163090(*(undefined4 *)(param_1[7] + uVar1 * 4));
      FUN_68163038(*(undefined4 *)(param_1[7] + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[6]);
  }
  param_1[6] = 0;
  if (param_1[7] != 0) {
    FUN_680a8768();
  }
  FUN_680a8768(param_1);
  return;
}

