// FUN_68058404 @ 0x68058404 (50 bytes)

undefined4 FUN_68058404(uint param_1,int param_2,undefined2 *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  while ((iVar2 = DAT_680586dc + uVar1 * 8, *(int *)(iVar2 + 8) != param_2 ||
         (*(uint *)(iVar2 + 4) != param_1 >> 0x10))) {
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

