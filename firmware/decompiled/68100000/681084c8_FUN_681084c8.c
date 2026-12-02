// FUN_681084c8 @ 0x681084c8 (50 bytes)

undefined4 * FUN_681084c8(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)param_1 = 0;
  bVar1 = *param_2;
  uVar3 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  *param_1 = *(undefined4 *)param_2;
  param_1[1] = uVar3;
  param_1[2] = uVar2;
  if ((bVar1 & 1) != 0) {
    if (param_1[2] != s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4568_4_) {
      FUN_67fe78c0();
    }
  }
  return param_1;
}

