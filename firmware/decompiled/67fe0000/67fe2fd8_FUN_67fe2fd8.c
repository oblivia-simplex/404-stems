// FUN_67fe2fd8 @ 0x67fe2fd8 (84 bytes)

void FUN_67fe2fd8(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((((*param_1 & 1) != 0) && (*(int *)(param_1 + 8) != 0)) &&
     (*(int *)(param_1 + 8) != s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4568_4_)) {
    iVar2 = FUN_6809b848();
    if ((iVar2 == 0) && (*(int *)(param_1 + 8) != 0)) {
      thunk_FUN_680a8768();
    }
    *(undefined4 *)(param_1 + 8) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4568_4_;
  }
  bVar1 = *param_2;
  uVar3 = *(undefined4 *)param_2;
  uVar4 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)param_1 = uVar3;
  *(undefined4 *)(param_1 + 4) = uVar4;
  if ((bVar1 & 1) == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) != s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4568_4_) {
    FUN_67fe78c0();
    return;
  }
  return;
}

