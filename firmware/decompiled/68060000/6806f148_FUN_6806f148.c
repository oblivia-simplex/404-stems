// FUN_6806f148 @ 0x6806f148 (158 bytes)

int FUN_6806f148(undefined4 param_1,uint *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [128];
  int local_30;
  uint local_2c [2];
  
  *param_2 = 0x7fffffff;
  iVar1 = *(int *)(param_3 + 4);
  if (*(char *)(*(int *)(iVar1 + 0x3c) + 0x2d) == '\x03') {
    iVar3 = iVar1 + 0x268;
    iVar2 = iVar1 + 0x29a;
  }
  else {
    iVar2 = 0;
    iVar3 = 0;
  }
  FUN_6807e1b6(auStack_b0,0,*(int *)(iVar1 + 0x3c),iVar1 + 0x28c,iVar2,iVar3,4);
  FUN_6807e260(auStack_b0,param_3 + 8);
  iVar1 = FUN_6806cb30(auStack_b8,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_6806d5a6(auStack_b8,param_1,param_5,0x77,&local_30,local_2c,0,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((local_30 != 0) && (local_2c[0] < 0x7fffffff)) {
      *param_2 = local_2c[0];
      return 0;
    }
  }
  else if (iVar1 != 0x10) {
    return iVar1;
  }
  return 3;
}

