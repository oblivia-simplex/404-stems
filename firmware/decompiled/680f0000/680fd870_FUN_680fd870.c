// FUN_680fd870 @ 0x680fd870 (156 bytes)

undefined4 FUN_680fd870(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_68084a40();
  if (iVar2 == 0) {
    if (param_2 == 0x1b) {
      bVar1 = *(int *)(param_1 + 0x2c) == 0;
      uRam805921f4 = (uint)bVar1;
      *(uint *)(param_1 + 0x2c) = uRam805921f4;
      puVar3 = (undefined2 *)FUN_680a88b8(4);
      *puVar3 = 0xfe01;
      *(undefined1 *)(puVar3 + 1) = 0xb;
      *(bool *)((int)puVar3 + 3) = bVar1;
      FUN_6809eeb0(puVar3,4);
      FUN_680a88f8(puVar3);
      FUN_68086860(param_1);
    }
    else if (param_2 == 0x1a) {
      iVar2 = *(int *)(param_1 + 0x28);
      uRam805921f0 = (uint)(iVar2 == 0);
      *(uint *)(param_1 + 0x28) = uRam805921f0;
      uVar4 = 0x1200;
      if (iVar2 == 0) {
        uVar4 = 0x1201;
      }
      FUN_680ff0d0(*(undefined4 *)(param_1 + 0x24),uVar4,0,0);
      FUN_68086860(param_1);
      return 1;
    }
  }
  else {
    switch(param_2) {
    case 0x23:
    case 0x3f:
      FUN_68084a48(param_1);
      return 1;
    case 0x24:
    case 0x40:
      FUN_68084ae0(param_1);
      return 1;
    }
  }
  return 1;
}

