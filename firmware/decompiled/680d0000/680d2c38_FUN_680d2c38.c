// FUN_680d2c38 @ 0x680d2c38 (272 bytes)

undefined4 FUN_680d2c38(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0x24) {
    if (param_2 == 0x40) {
      iVar1 = FUN_68084a40(param_1);
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x28) == 3) {
          *(undefined1 *)(param_1 + 0x16) = 1;
        }
        else if (*(char *)(param_1 + 0x16) == '\0') {
          return 1;
        }
        iVar1 = FUN_68083a50(param_1);
        if (iVar1 != 0) {
          func_0x680e6550(param_1);
          FUN_68083a68(param_1);
          return 1;
        }
        FUN_68083a48(0x802499cc,1);
        FUN_68086860(param_1);
        return 1;
      }
      goto LAB_680d2cd8;
    }
    if (param_2 != 0x31) {
      return 0;
    }
  }
  iVar1 = FUN_68084a40(param_1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 == 3) {
      puVar2 = *(undefined4 **)(param_1 + 0x24);
      *(undefined4 *)*puVar2 = 0x1041f004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 4;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 0x12080004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 0x7001004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 0x69000004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined2 *)puVar2[1] = 0xf705;
      FUN_6809eeb0(puVar2[1],4);
      FUN_680e6ce0(param_1);
      return 1;
    }
    if (2 < iVar1) {
      *(undefined1 *)(param_1 + 0x16) = 1;
      FUN_680d2de8(param_1,3);
      return 1;
    }
    FUN_680d2de8(param_1,iVar1 + 1);
    return 1;
  }
LAB_680d2cd8:
  FUN_68084ae0(param_1);
  return 1;
}

