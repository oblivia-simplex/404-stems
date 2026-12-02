// FUN_6807e8ca @ 0x6807e8ca (84 bytes)

int FUN_6807e8ca(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                undefined4 param_6)

{
  char cVar1;
  int iVar2;
  
  if (**(int **)(param_1 + 4) == 1) {
    cVar1 = *(char *)(*(int *)(param_1 + 0x34) + 0x2d);
    if ((cVar1 == '\0') || (cVar1 == '\x01')) {
      *param_5 = -1;
      return 0;
    }
    **(int **)(param_1 + 4) = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
  }
  iVar2 = FUN_6807e9c8(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*param_5 != -1) {
    if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x30) = param_2;
      *(int *)(*(int *)(param_1 + 0x30) + 4) = *param_5;
    }
    return 0;
  }
  return 0;
}

