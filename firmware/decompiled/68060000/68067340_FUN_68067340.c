// FUN_68067340 @ 0x68067340 (168 bytes)

int FUN_68067340(undefined4 param_1,uint param_2,undefined1 *param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_80 [2];
  char acStack_78 [12];
  int local_6c [18];
  
  iVar2 = FUN_6806717e(param_1,local_80,param_4,param_5);
  if (iVar2 == 0) {
    if (param_2 < 4) {
      iVar1 = param_2 * 0x14;
      iVar3 = FUN_680673e8(acStack_78 + iVar1);
      if (((iVar3 == 0) || (acStack_78[iVar1 + 1] == '\x05')) || (acStack_78[iVar1 + 1] == '\x0f'))
      {
LAB_680673d6:
        iVar2 = 7;
      }
      else {
        *param_3 = 1;
        iVar3 = local_6c[param_2 * 5];
        *(int *)(param_3 + 4) = iVar3;
        *(int *)(param_3 + 4) = iVar3 + local_80[0];
        *(int *)(param_3 + 8) = local_6c[param_2 * 5 + 1];
        acStack_78[1] = acStack_78[iVar1 + 1];
LAB_6806739a:
        param_3[0xc] = acStack_78[1];
        *(int *)(param_3 + 0x10) = local_80[0];
      }
    }
    else {
      uVar4 = 4;
      do {
        iVar2 = FUN_680671d8(param_1,local_80,param_4,param_5);
        if (iVar2 == 0) {
          if (param_2 == uVar4) {
            *param_3 = 1;
            *(int *)(param_3 + 4) = local_6c[0];
            *(int *)(param_3 + 4) = local_6c[0] + local_80[0];
            *(int *)(param_3 + 8) = local_6c[1];
            goto LAB_6806739a;
          }
        }
        else if (iVar2 == 6) goto LAB_680673d6;
        uVar4 = uVar4 + 1;
      } while (iVar2 == 0);
    }
  }
  return iVar2;
}

