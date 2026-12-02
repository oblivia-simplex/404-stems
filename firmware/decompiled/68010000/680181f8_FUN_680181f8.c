// FUN_680181f8 @ 0x680181f8 (58 bytes)

undefined4 * FUN_680181f8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  uVar1 = FUN_6809e5d4(0x2b0);
  puVar2 = (undefined4 *)FUN_68088520(uVar1,param_2);
  *puVar2 = 0x80223c74;
  puVar2[0xaa] = 0;
  *(undefined1 *)(puVar2 + 0xab) = 0;
  puVar2[0x28] = 0;
  return puVar2;
}

