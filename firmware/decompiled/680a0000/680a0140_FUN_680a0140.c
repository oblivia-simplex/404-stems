// FUN_680a0140 @ 0x680a0140 (130 bytes)

void FUN_680a0140(byte *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((((*param_1 & 1) != 0) && (*(int *)(param_1 + 8) != 0)) &&
     (*(int *)(param_1 + 8) != s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4568_4_)) {
    iVar1 = FUN_6809b848();
    if ((iVar1 == 0) && (*(int *)(param_1 + 8) != 0)) {
      thunk_FUN_680a8768();
    }
    *(undefined4 *)(param_1 + 8) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4568_4_;
  }
  if ((param_3 < 8) && (param_4 == 0)) {
    param_1[0xb] = (byte)param_3;
    *param_1 = *param_1 & 0xfe;
    thunk_EXT_FUN_0000f64e(param_1 + 4,param_2,param_3);
    return;
  }
  *param_1 = *param_1 | 1;
  puVar2 = (undefined4 *)thunk_FUN_6809e5d4(param_3 + 8);
  *(undefined4 **)(param_1 + 8) = puVar2;
  *puVar2 = 1;
  thunk_EXT_FUN_0000f64e(puVar2 + 2,param_2,param_3);
  puVar2[1] = param_3;
  return;
}

