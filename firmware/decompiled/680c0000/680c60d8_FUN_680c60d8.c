// FUN_680c60d8 @ 0x680c60d8 (48 bytes)

void FUN_680c60d8(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  if (*param_2 == -0x7e) {
    switch(param_2[1]) {
    case '+':
    case '?':
      if (cRam80591d20 != '\0') {
        iVar1 = *(int *)(param_1 + 4);
        if (iVar1 < 1) {
          return;
        }
        iVar2 = iVar1 + -1;
        iVar1 = **(int **)(iVar1 * 4 + -0x7fa6e2c8);
code_r0x680c6146:
        *(int *)(param_1 + 4) = iVar2;
        (**(code **)(iVar1 + 4))();
                    /* WARNING: Could not recover jumptable at 0x680c615a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) * 4 + -0x7fa6e2c8))();
        return;
      }
      break;
    case '.':
    case '@':
      if (cRam80591d20 != '\0') {
        iVar1 = *(int *)(param_1 + 4);
        if (*(int *)(param_1 + 8) <= iVar1) {
          return;
        }
        iVar2 = iVar1 + 1;
        iVar1 = **(int **)(iVar1 * 4 + -0x7fa6e2c8);
        goto code_r0x680c6146;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x680c6174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(param_1 + 4) * 4 + -0x7fa6e2c8) + 8))();
  return;
}

