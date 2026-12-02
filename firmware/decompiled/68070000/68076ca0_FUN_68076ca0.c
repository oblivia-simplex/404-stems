// FUN_68076ca0 @ 0x68076ca0 (48 bytes)

void FUN_68076ca0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  uVar1 = 0;
  if ((param_1 != 0) && (param_2 < 0x100)) {
    for (; uVar2 < param_2 << 1; uVar2 = uVar2 + 1) {
      iVar3 = 0;
      if ((uVar1 & 1) != 0) {
        iVar3 = 0x8000;
      }
      uVar1 = iVar3 + (uVar1 >> 1) + (uint)*(byte *)(param_1 + uVar2) & 0xffff;
    }
  }
  return;
}

