// FUN_68066940 @ 0x68066940 (222 bytes)

int FUN_68066940(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    return 10;
  }
  FUN_68076ed4(param_2);
  *(undefined4 *)(param_2 + 0x23c) = param_1[0x17];
  *(undefined2 *)(param_2 + 0x240) = *(undefined2 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x238) = *param_1;
  uVar3 = param_1[1];
  *(undefined4 *)(param_2 + 0x268) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x22c) = uVar3;
  *(undefined4 *)(param_2 + 0x26c) = 0xffffffff;
  if (1 < *(byte *)(param_2 + 0x259)) {
    iVar1 = FUN_6806caaa(param_1,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_6806cab2(param_1);
    if ((iVar1 == 0) && (*(char *)(param_1 + 0x19) == -0x40)) {
      FUN_68076f56(param_2,param_1 + 0x19);
      if (*(int *)(param_2 + 0x23c) != param_1[0x17]) {
        *(undefined4 *)(param_2 + 0x268) = param_1[0x17];
      }
      uVar4 = 1;
      do {
        if (*(byte *)(param_2 + 0x259) <= uVar4) {
          return 0;
        }
        iVar1 = FUN_6806caaa(param_1,0);
        if (iVar1 == 0) {
          iVar2 = FUN_6806cab2(param_1);
          if (iVar2 != 0) {
            return 3;
          }
          if (*(char *)(param_1 + 0x19) != -0x3f) {
            return 3;
          }
          FUN_68076f80(param_2,param_1 + 0x19);
          if (*(int *)(param_2 + 0x268) == -1) {
            if (*(int *)(param_2 + 0x23c) != param_1[0x17]) {
              *(undefined4 *)(param_2 + 0x268) = param_1[0x17];
            }
          }
          else if (*(int *)(param_2 + 0x268) != param_1[0x17]) {
            *(undefined4 *)(param_2 + 0x26c) = param_1[0x17];
          }
        }
        uVar4 = uVar4 + 1;
        if (iVar1 != 0) {
          return iVar1;
        }
      } while( true );
    }
  }
  return 3;
}

