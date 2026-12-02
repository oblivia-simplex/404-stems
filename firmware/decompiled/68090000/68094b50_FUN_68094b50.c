// FUN_68094b50 @ 0x68094b50 (52 bytes)

uint FUN_68094b50(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_28 [32];
  
  cVar1 = *param_1;
  iVar2 = FUN_67fff908((int)cVar1);
  if (iVar2 != 0) {
    iVar2 = FUN_67fff930((int)cVar1);
    if (iVar2 != 0) {
      uVar3 = FUN_67fd75b0((int)cVar1,auStack_28);
      return ~uVar3 >> 0x1f;
    }
  }
  return 0xffffffff;
}

