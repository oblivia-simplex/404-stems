// FUN_67fb214e @ 0x67fb214e (146 bytes)

void FUN_67fb214e(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = DAT_67fb22d4;
  cVar1 = *(char *)(*DAT_67fb22d4 + 0x23);
  if (cVar1 == '\x01') {
    FUN_67fb1ebc();
    *(undefined1 *)(*piVar3 + 0x23) = 2;
  }
  else if (cVar1 == '\x04') {
    *(undefined1 *)(*DAT_67fb22d4 + 0x23) = 6;
  }
  iVar5 = *piVar3;
  puVar2 = (undefined4 *)(iVar5 + 0x4c);
  *(undefined4 *)(iVar5 + 0x58) = 0x67fb212f;
  *(int *)(iVar5 + 0x5c) = iVar5;
  if (param_1 != -1) {
    *(int *)(iVar5 + 0x54) = param_1 + *DAT_67fb20d8 + 1;
    for (piVar3 = (int *)DAT_67fb20d8[4];
        (piVar3 != DAT_67fb20d8 + 4 &&
        ((uint)(piVar3[2] - (*DAT_67fb20d8 + -0x7fffffff)) <=
         (uint)(*(int *)(iVar5 + 0x54) - (*DAT_67fb20d8 + -0x7fffffff)))); piVar3 = (int *)*piVar3)
    {
    }
    iVar4 = piVar3[1];
    *puVar2 = piVar3;
    *(int *)(iVar5 + 0x50) = iVar4;
    *(undefined4 **)piVar3[1] = puVar2;
    piVar3[1] = (int)puVar2;
    return;
  }
  *puVar2 = puVar2;
  *(undefined4 **)(iVar5 + 0x50) = puVar2;
  return;
}

