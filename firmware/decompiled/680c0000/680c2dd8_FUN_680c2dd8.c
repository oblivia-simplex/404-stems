// FUN_680c2dd8 @ 0x680c2dd8 (52 bytes)

int FUN_680c2dd8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [16];
  
  if (0 < param_2) {
    do {
      iVar2 = param_2;
      if (0xf < param_2) {
        iVar2 = 0x10;
      }
      iVar1 = (**(code **)(*param_1 + 0x10))(param_1,auStack_24,iVar2);
    } while ((iVar1 == iVar2) && (param_2 = param_2 - iVar2, 0 < param_2));
  }
  return param_1[4];
}

