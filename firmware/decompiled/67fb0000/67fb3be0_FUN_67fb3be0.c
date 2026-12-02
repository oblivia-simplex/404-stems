// FUN_67fb3be0 @ 0x67fb3be0 (50 bytes)

void FUN_67fb3be0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (param_3 <= uVar3) {
      return;
    }
    iVar1 = FUN_67fb41c4(*(undefined1 *)(param_1 + uVar3));
    iVar2 = FUN_67fb41c4(*(undefined1 *)(param_2 + uVar3));
    if (iVar1 != iVar2) break;
    if (*(char *)(param_1 + uVar3) == '\0') {
      return;
    }
    uVar3 = uVar3 + 1;
  }
  return;
}

