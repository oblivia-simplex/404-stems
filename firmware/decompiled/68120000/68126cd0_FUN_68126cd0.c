// FUN_68126cd0 @ 0x68126cd0 (156 bytes)

void FUN_68126cd0(int param_1)

{
  undefined4 uVar1;
  undefined4 auStack_38 [8];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  uStack_18 = *(undefined4 *)(param_1 + 4);
  uStack_c = *(undefined4 *)(param_1 + 0x10);
  uStack_10 = *(undefined4 *)(param_1 + 0xc);
  uStack_14 = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_18);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  if (*(int *)(param_1 + 0xa0) < 0) {
    auStack_38[0] = 0x2d2d2d;
  }
  else {
    uVar1 = FUN_6809eaa8(*(undefined4 *)(param_1 + 0x9c));
                    /* "%s-%d " */
    thunk_EXT_FUN_0000e680(auStack_38,s__s__d_68126d70,uVar1,*(int *)(param_1 + 0xa0) + 1);
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)uStack_18 + 10),
               (int)(short)((short)uStack_14 + 1),auStack_38);
                    /* "Koala" */
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)uStack_10 + -0x14),
               (int)(short)((short)uStack_14 + 1),s_Koala_68126d78);
  return;
}

