// FUN_680fe208 @ 0x680fe208 (266 bytes)

undefined4 FUN_680fe208(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_68084a40();
  if (iVar2 == 0) {
    iVar2 = 0;
    switch(param_2) {
    case 0x11:
      goto switchD_680fe222_caseD_11;
    case 0x12:
      goto switchD_680fe222_caseD_12;
    default:
      goto switchD_680fe222_caseD_13;
    case 0x1a:
      break;
    case 0x24:
      iVar2 = 1;
      break;
    case 0x26:
      goto switchD_680fe222_caseD_26;
    case 0x2a:
      goto switchD_680fe222_caseD_2a;
    }
  }
  else {
    iVar2 = 0;
    switch(param_2) {
    case 0x11:
switchD_680fe222_caseD_11:
      iVar2 = 4;
      break;
    case 0x12:
switchD_680fe222_caseD_12:
      iVar2 = 5;
      break;
    default:
      goto switchD_680fe222_caseD_13;
    case 0x1a:
      break;
    case 0x23:
      FUN_68084a48(param_1);
      return 1;
    case 0x24:
      FUN_68084ae0(param_1);
      return 1;
    case 0x26:
switchD_680fe222_caseD_26:
      iVar2 = 2;
      break;
    case 0x2a:
switchD_680fe222_caseD_2a:
      iVar2 = 3;
    }
  }
  uVar1 = (&DAT_680fe34c)[iVar2 * 4];
  *(undefined1 *)(param_1 + 0x28 + iVar2) = 1;
  thunk_FUN_68003d00(uVar1,0);
  if ((((*(char *)(param_1 + 0x28) != '\0') && (*(char *)(param_1 + 0x29) != '\0')) &&
      (*(char *)(param_1 + 0x2a) != '\0')) &&
     (((*(char *)(param_1 + 0x2b) != '\0' && (*(char *)(param_1 + 0x2c) != '\0')) &&
      (*(char *)(param_1 + 0x2d) != '\0')))) {
    puVar3 = *(undefined4 **)(param_1 + 0x24);
    *(undefined4 *)*puVar3 = 0x1041f004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 4;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x12080004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x8001004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x68000004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined2 *)puVar3[1] = 0xf705;
    FUN_6809eeb0(puVar3[1],4);
    FUN_68084ae0(param_1);
  }
switchD_680fe222_caseD_13:
  return 1;
}

