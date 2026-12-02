// FUN_68059206 @ 0x68059206 (48 bytes)

undefined4 FUN_68059206(uint param_1,int param_2,undefined2 *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  while ((iVar2 = DAT_68059604 + uVar1 * 8, *(int *)(iVar2 + 0x28) != param_2 ||
         (*(uint *)(iVar2 + 0x24) != param_1 >> 0x10))) {
    uVar1 = uVar1 + 1 & 0xffff;
    if (3 < uVar1) {
      return 1;
    }
  }
  if (3 < uVar1) {
    return 1;
  }
  *param_3 = (short)uVar1;
  return 0;
}

