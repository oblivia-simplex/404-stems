// FUN_6807d634 @ 0x6807d634 (134 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_6807d634(int param_1,undefined4 param_2,int param_3,uint *param_4)

{
  char cVar1;
  int iVar2;
  uint local_1c [2];
  
  iVar2 = **(int **)(param_1 + 4);
  if (iVar2 == 0 && param_3 == 0) {
LAB_6807d654:
    *param_4 = 0xffffffff;
  }
  else {
    if (iVar2 == 1) {
      cVar1 = *(char *)(*(int *)(param_1 + 0x34) + 0x2d);
      if ((cVar1 == '\0') || (cVar1 == '\x01')) goto LAB_6807d654;
      **(int **)(param_1 + 4) = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
    }
    local_1c[1] = 0xffffffff;
    local_1c[0] = 0xffffffff;
    *param_4 = 0xffffffff;
    iVar2 = FUN_6807d2e4(param_1,param_2,param_3 != 0,0,1,local_1c + 1,local_1c);
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((1 < local_1c[0]) && (local_1c[0] < *(int *)(*(int *)(param_1 + 0x34) + 0x48) + 2U)) {
      *param_4 = local_1c[0];
    }
    if (*param_4 == 0xffffffff) {
      return 0;
    }
    if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x30) = param_2;
      *(uint *)(*(int *)(param_1 + 0x30) + 4) = *param_4;
    }
  }
  return 0;
}

