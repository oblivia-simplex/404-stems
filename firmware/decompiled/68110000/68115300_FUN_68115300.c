// FUN_68115300 @ 0x68115300 (106 bytes)

void FUN_68115300(int param_1)

{
  uint uVar1;
  undefined1 auStack_30 [32];
  
  uVar1 = *(uint *)(param_1 + 0x3c);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x100000f,0x1000000);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0);
  if (uVar1 < 8) {
                    /* "%d %s " */
    thunk_EXT_FUN_0000e680
              (auStack_30,s__d__s_6811536c,*(int *)(param_1 + 0x3c) + 1,
               *(undefined4 *)(uVar1 * 0xc + -0x7fe0c7f4));
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x40,0x10,auStack_30);
  }
                    /* " %ld " */
  thunk_EXT_FUN_0000e680(auStack_30,s__ld_68115374,*(undefined4 *)(param_1 + 0x44));
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x40,0x18,auStack_30);
  return;
}

