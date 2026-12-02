// FUN_6807e91e @ 0x6807e91e (168 bytes)

int FUN_6807e91e(int param_1,uint param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iStack_28;
  
  iVar3 = 0;
  iStack_28 = 0;
  if ((((param_1 == 0) || (param_5 == (int *)0x0)) || (param_2 < 2)) ||
     ((iVar1 = *(int *)(param_1 + 0x48), iVar1 + 2U <= param_2 || (param_3 < param_2)))) {
    iVar1 = 10;
  }
  else {
    if (iVar1 + 1U < param_3) {
      param_3 = iVar1 + 1;
    }
    iVar1 = FUN_6807bfc2(param_1,&iStack_28,param_2);
    if (iVar1 == 0) {
      *(undefined2 *)(iStack_28 + 2) = 0;
      while ((param_2 <= param_3 &&
             (iVar1 = FUN_6807bf90(param_1,param_2,param_4 + iVar3 * 4,&iStack_28), iVar1 == 0))) {
        uVar2 = func_0x6807e74a(param_1);
        if (*(uint *)(param_4 + iVar3 * 4) < uVar2) {
          uVar2 = FUN_6807e72a(param_1);
          if (uVar2 <= *(uint *)(param_4 + iVar3 * 4)) {
            *(undefined4 *)(param_4 + iVar3 * 4) = 0xfffffff7;
          }
        }
        else {
          *(undefined4 *)(param_4 + iVar3 * 4) = 0xffffffff;
        }
        iVar3 = iVar3 + 1;
        param_2 = param_2 + 1;
      }
    }
    *param_5 = iVar3;
  }
  return iVar1;
}

