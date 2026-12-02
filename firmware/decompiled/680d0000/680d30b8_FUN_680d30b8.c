// FUN_680d30b8 @ 0x680d30b8 (188 bytes)

void FUN_680d30b8(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x24) + 0xc);
  iVar2 = *piVar1;
  *(int **)(param_1 + 0x24) = piVar1;
  if (iVar2 != -1) {
    FUN_68086860(param_1);
    return;
  }
  iVar2 = FUN_68083a50(param_1);
  if (iVar2 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x28);
    *(undefined4 *)*puVar3 = 0x1041f004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 4;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x12080004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0xc001004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x64000004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined2 *)puVar3[1] = 0xf705;
    FUN_6809eeb0(puVar3[1],4);
    FUN_68083a68(param_1);
    FUN_68086860(param_1);
    return;
  }
  *(undefined1 *)(param_1 + 0x16) = 1;
  FUN_68083a48(0x802499cc,1);
  FUN_68086860(param_1);
  return;
}

