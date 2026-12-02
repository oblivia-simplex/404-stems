// FUN_68114bf0 @ 0x68114bf0 (20 bytes)

undefined4 FUN_68114bf0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  code *pcVar4;
  int *piVar5;
  
  switch(param_2) {
  case 0:
  case 0x31:
    iVar1 = *(int *)(param_1 + 0x1a6c);
    pcVar3 = s_A__IMPORT_8023c572;
    break;
  case 1:
    iVar1 = *(int *)(param_1 + 0x1a6c);
    pcVar3 = (char *)0x68114d74;
    break;
  case 2:
    iVar1 = *(int *)(param_1 + 0x1a6c);
    FUN_680b2958(iVar1 + 0x37c,*(undefined4 *)(iVar1 + 0xb0));
    goto code_r0x68114c92;
  default:
    return 0;
  case 0x3d:
    piVar2 = *(int **)(param_1 + 0x1a6c);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if ((char)piVar2[0x15] == '\0') {
      return 0;
    }
    iVar1 = piVar2[0x2c];
    piVar5 = (int *)(param_1 + 0x1a6c);
    if (iVar1 == 1) {
      iVar1 = (**(code **)(*piVar2 + 0x110))(piVar2,0,0);
      if (iVar1 == 0) {
        func_0x6807f5c8(*piVar5,0);
        return 0;
      }
      iVar1 = *(int *)(*piVar5 + 0xb0);
    }
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = FUN_6809f9e0(0x2a);
    piVar2 = (int *)*piVar5;
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 0xa0))();
      return 1;
    }
    iVar1 = (**(code **)(*piVar2 + 0x110))(piVar2,0,0);
    piVar2 = (int *)*piVar5;
    if (iVar1 == 0) {
      func_0x6807f5c8(piVar2,0);
      (**(code **)(*(int *)*piVar5 + 0x94))((int *)*piVar5,1);
      return 1;
    }
    pcVar4 = *(code **)(*piVar2 + 0x94);
    iVar1 = 0;
    goto code_r0x68114d2c;
  case 0x3e:
    if ((*(int *)(param_1 + 0x1a6c) == 0) || (*(char *)(*(int *)(param_1 + 0x1a6c) + 0x54) == '\0'))
    {
      return 0;
    }
    iVar1 = FUN_6809f9e0(0x2a);
    piVar2 = *(int **)(param_1 + 0x1a6c);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 0xa4))();
      return 1;
    }
    iVar1 = piVar2[0x2b] + -1;
    pcVar4 = *(code **)(*piVar2 + 0x94);
code_r0x68114d2c:
    (*pcVar4)(piVar2,iVar1);
    return 1;
  case 0x3f:
  case 0x40:
    goto LAB_68114ca0;
  }
  thunk_EXT_FUN_0000f8ec(iVar1 + 0x38c,pcVar3,0x100);
  FUN_680b2128(iVar1 + 0x37c,0);
code_r0x68114c92:
  FUN_680e8fc8(iVar1);
  FUN_68095ad8(iVar1);
LAB_68114ca0:
  return 1;
}

