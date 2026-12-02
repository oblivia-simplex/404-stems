// FUN_68127148 @ 0x68127148 (154 bytes)

void FUN_68127148(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  
  uVar1 = FUN_6809a320();
  iVar2 = FUN_6809a3b8((int)*(short *)(param_1 + 0x74));
  uStack_24 = *(undefined2 *)(param_1 + 0x70);
  uStack_22 = 0x75;
  uStack_20 = *(undefined2 *)(param_1 + 0x74);
  iVar3 = FUN_6809f890(0x82e02518,&uStack_24);
  uStack_24 = *(undefined2 *)(param_1 + 0x70);
  uStack_22 = 0x6b;
  uStack_20 = *(undefined2 *)(param_1 + 0x74);
  iVar4 = FUN_6809f890(0x82e02518,&uStack_24);
  if ((((*(int *)(param_1 + 0xac) != iVar2) || (*(byte *)(param_1 + 0xb0) != uVar1)) ||
      (iVar4 != *(int *)(param_1 + 0xb8))) || (iVar3 != *(int *)(param_1 + 0xb4))) {
    *(int *)(param_1 + 0xb4) = iVar3;
    *(int *)(param_1 + 0xb8) = iVar4;
    *(int *)(param_1 + 0xac) = iVar2;
    *(char *)(param_1 + 0xb0) = (char)uVar1;
    FUN_68095ad8(param_1);
  }
  return;
}

