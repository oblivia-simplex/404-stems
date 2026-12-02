// FUN_680a86f0 @ 0x680a86f0 (50 bytes)

byte * FUN_680a86f0(byte *param_1)

{
  int iVar1;
  
  if ((((*param_1 & 1) != 0) && (*(int *)(param_1 + 8) != 0)) &&
     (*(int *)(param_1 + 8) != s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4568_4_)) {
    iVar1 = FUN_6809b848();
    if ((iVar1 == 0) && (*(int *)(param_1 + 8) != 0)) {
      thunk_FUN_680a8768();
    }
    *(undefined4 *)(param_1 + 8) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4568_4_;
  }
  return param_1;
}

