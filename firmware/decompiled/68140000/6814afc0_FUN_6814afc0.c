// FUN_6814afc0 @ 0x6814afc0 (102 bytes)

void FUN_6814afc0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (*(int *)(&DAT_202ae1cc + iVar2) == param_2) {
      if (cRam80249a4c == '\0') {
        if (*(int *)(&DAT_202ae1a0 + iVar2) == 0) {
          uVar1 = 0xffffffff;
        }
        else {
          uVar1 = *(undefined4 *)(*(int *)(&DAT_202ae1a0 + iVar2) + 0x14274);
        }
        FUN_6809cf38(0x80d4e630,param_2,uVar1);
      }
      else {
        FUN_6809b938(&DAT_202ae1a0 + iVar2,param_2);
      }
    }
    iVar2 = iVar2 + 0x58;
  } while (iVar2 != 0xb00);
  return;
}

