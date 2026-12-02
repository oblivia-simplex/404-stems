// FUN_6801f6e0 @ 0x6801f6e0 (162 bytes)

undefined4 * FUN_6801f6e0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_6809e5d4(800);
  FUN_68088520(puVar2,param_2);
  puVar1 = puVar2 + 0x27;
  *puVar1 = 0x8022bc18;
  puVar2[0xbd] = 1;
  puVar2[0xbf] = 1;
  *puVar2 = 0x8022bb74;
  *(undefined1 *)(puVar2 + 0xbe) = 0;
  *(undefined1 *)(puVar2 + 199) = 0;
  puVar2[0x2b] = 0;
  puVar2[0x2c] = 0;
  FUN_68091e10(0x80591ae0,puVar1);
  FUN_68091e10(0x82e01148,puVar1);
  FUN_68091e10(0x82e009d4,puVar1);
  FUN_68091e10(0x82dfeed4,puVar1);
  FUN_68091e10(0x82dffc8c,puVar1);
  return puVar2;
}

