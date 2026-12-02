// FUN_6813da98 @ 0x6813da98 (258 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6813da98(int param_1)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  bool bVar5;
  byte bStack_18;
  byte bStack_17;
  byte bStack_16;
  byte bStack_15;
  
  iVar2 = iRam80b5f3ac;
  bVar5 = *(int *)(param_1 + 0x2c) == iRam80b5f3ac;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  if (bVar5) {
    iVar4 = *(int *)(param_1 + 0x30);
    if (iVar4 != -1) {
      if (iVar4 != 0) goto LAB_6813db8c;
      bStack_18 = (byte)(_DAT_82e4e964 / 1000) | 0x30;
      bStack_17 = (byte)((int)(short)(_DAT_82e4e964 % 1000) / 100);
      cVar1 = (char)(_DAT_82e4e964 % 1000) + bStack_17 * -100;
      bStack_17 = bStack_17 | 0x30;
      bStack_16 = cVar1 / '\n' | 0x30;
      bStack_15 = cVar1 % '\n' | 0x30;
      FUN_68091fb8(*(undefined4 *)(param_1 + 0x24),0x1500,&bStack_18,4);
      *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    }
    FUN_68086860(param_1);
    return;
  }
  *(int *)(param_1 + 0x2c) = iVar2;
  iVar4 = 4;
  puVar3 = (undefined2 *)FUN_680a88b8(4);
  *puVar3 = 0xfe01;
  *(undefined1 *)(puVar3 + 1) = 0;
  *(bool *)((int)puVar3 + 3) = iVar2 == 0;
  FUN_6809eeb0(puVar3,4);
  FUN_680a88f8(puVar3);
  thunk_EXT_FUN_0000408c(500);
LAB_6813db8c:
  *(int *)(param_1 + 0x30) = iVar4 + -1;
  FUN_68086860(param_1);
  return;
}

