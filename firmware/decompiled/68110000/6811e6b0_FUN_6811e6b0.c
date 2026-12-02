// FUN_6811e6b0 @ 0x6811e6b0 (22 bytes)

undefined4 FUN_6811e6b0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  switch(param_2) {
  case 0x22:
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11b0] == '\0') {
      FUN_6807f328(0x802499cc);
      return 1;
    }
    FUN_6807fcb0(0x802499cc);
    break;
  default:
    return 0;
  case 0x31:
    *(undefined1 *)(param_1 + 0x22) = 1;
    func_0x680b1c20(0x802499cc);
    *(undefined1 *)(param_1 + 0x23) = 1;
    return 1;
  case 0x3d:
    iVar3 = func_0x68084160(param_1);
    if (iVar3 != 0) {
      iVar1 = FUN_6807fce0(0x802499cc);
      iVar3 = iVar1;
      if (0x7d < iVar1) {
        iVar3 = 0x7e;
      }
      iVar4 = iVar3 + 1;
      if (iVar3 < 0) {
        iVar4 = 0;
      }
      if (iVar1 != iVar4) {
        FUN_6807fcd8(0x802499cc);
        return 1;
      }
    }
    break;
  case 0x3e:
    iVar3 = func_0x68084160(param_1);
    if (iVar3 != 0) {
      uVar2 = FUN_6807fce0(0x802499cc);
      uVar5 = uVar2 - 1;
      if (0x7f < (int)uVar2) {
        uVar5 = 0x7f;
      }
      if (uVar2 != (uVar5 & ~((int)uVar5 >> 0x1f))) {
        FUN_6807fcd8(0x802499cc);
        return 1;
      }
    }
    break;
  case 0x40:
    iVar3 = FUN_68084a40(param_1);
    if (iVar3 != 0) {
      FUN_68084ae0(param_1);
      return 1;
    }
    if (*(char *)(param_1 + 0x25) != '\0') {
      FUN_68083a68(param_1);
      return 1;
    }
  }
  return 1;
}

