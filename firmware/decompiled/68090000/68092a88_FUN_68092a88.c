// FUN_68092a88 @ 0x68092a88 (54 bytes)

void FUN_68092a88(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1c)) >> 4;
  if (9 < uVar1) {
    uVar1 = 0;
  }
  (*(code *)0xe681)(param_1,s__s_d_s_s_d_8024087d + 6,
                    *(undefined4 *)
                     (s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + uVar1 * 4 + 0x1308),
                    param_2 % 0x10 + 1);
  return;
}

