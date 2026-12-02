// FUN_6803e4e8 @ 0x6803e4e8 (68 bytes)

undefined4 * FUN_6803e4e8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 1;
  *param_1 = 0x8021d194;
  do {
    puVar1 = (undefined4 *)FUN_6809e5d4(0x108);
    param_1[iVar2] = puVar1;
    iVar2 = iVar2 + 1;
    *puVar1 = 0;
    *(undefined1 *)((int)puVar1 + 6) = 0;
    *(undefined2 *)(puVar1 + 1) = 0;
  } while (iVar2 != 0x101);
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  return param_1;
}

