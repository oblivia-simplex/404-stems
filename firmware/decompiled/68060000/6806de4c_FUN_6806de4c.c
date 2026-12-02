// FUN_6806de4c @ 0x6806de4c (174 bytes)

int FUN_6806de4c(int param_1,undefined4 *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  *param_2 = 1;
  iVar4 = 0;
  cVar2 = *(char *)(*(int *)(param_1 + 0x3c) + 0x2d);
  if ((((cVar2 == '\x03') || (**(int **)(param_1 + 0xc) == 1)) ||
      ((cVar2 == '\x02' && (**(int **)(param_1 + 0xc) == *(int *)(*(int *)(param_1 + 0x3c) + 0x1c)))
      )) || (iVar4 = FUN_6806ca80(param_1,2,0), iVar4 == 0)) {
    while (iVar3 = FUN_6806cab2(param_1), iVar3 == 0) {
      if (iVar4 != 0) goto joined_r0x6806de94;
      bVar1 = *(byte *)(param_1 + 100);
      if (*(char *)(*(int *)(param_1 + 0x3c) + 0x2d) == '\x03') {
        if (((((int)((uint)bVar1 << 0x18) < 0) || ((bVar1 & 0x7f) == 0)) && (bVar1 != 0x83)) &&
           ((bVar1 != 0xc0 && (bVar1 != 0xc1)))) goto LAB_6806debe;
      }
      else if ((bVar1 != 0xe5) &&
              (((~(uint)*(byte *)(param_1 + 0x6f) & 0xf) != 0 &&
               (-1 < (int)((uint)*(byte *)(param_1 + 0x6f) << 0x1c))))) {
        bVar1 = *(byte *)(param_1 + 100);
LAB_6806debe:
        if (bVar1 != 0) {
          *param_2 = 0;
          return 0;
        }
        *param_2 = 1;
        return 0;
      }
      iVar4 = FUN_6806caaa(param_1,0);
    }
  }
  else {
joined_r0x6806de94:
    if (iVar4 != 0xd) {
      return iVar4;
    }
  }
  return 0;
}

