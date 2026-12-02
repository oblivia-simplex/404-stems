// FUN_68148e90 @ 0x68148e90 (68 bytes)

void FUN_68148e90(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0 || iVar1 == s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4568_4_) {
    if (iVar1 != s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4568_4_) {
      *(int *)(iVar1 + 4) = param_2;
      return;
    }
  }
  else {
    iVar1 = FUN_6809b848();
    if ((iVar1 == 0) && (*(int *)(param_1 + 8) != 0)) {
      thunk_FUN_680a8768();
    }
  }
  puVar2 = (undefined4 *)thunk_FUN_6809e5d4(param_2 + 8);
  *(undefined4 **)(param_1 + 8) = puVar2;
  *puVar2 = 1;
  puVar2[1] = param_2;
  puVar2[1] = param_2;
  return;
}

