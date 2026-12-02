// FUN_6801ab70 @ 0x6801ab70 (116 bytes)

undefined4 * FUN_6801ab70(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x380);
  FUN_68088520(puVar1,param_2);
  *puVar1 = 0x8022692c;
  FUN_6809e3a0(puVar1 + 0x28,0);
  puVar1[0x5f] = 0;
  iVar2 = FUN_6808aae8(puVar1);
  if (iVar2 != 0) {
    *(undefined1 *)((int)puVar1 + 0x16d) = *(undefined1 *)(puVar1 + 0x5b);
    *(undefined1 *)(puVar1 + 0x5b) = 6;
    FUN_68095ad8(puVar1);
    return puVar1;
  }
  *(undefined1 *)(puVar1 + 0x5b) = *(undefined1 *)((int)puVar1 + 0x16d);
  FUN_68095ad8(puVar1);
  FUN_68095ad8(puVar1);
  return puVar1;
}

