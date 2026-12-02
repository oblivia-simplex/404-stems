// FUN_68067450 @ 0x68067450 (154 bytes)

void FUN_68067450(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 1) {
    if ((0xccccU >> (param_2 & 0xff) & 1) == 0) {
      uVar1 = *(uint *)(&DAT_680674f0 + param_2 * 4);
      if ((int)param_3 < 0) {
        if (*(char *)(param_2 + 0x8022da70) == '\0') {
          return;
        }
        param_3 = *(uint *)(param_1 + uVar1 * 4 + 0x734);
      }
      else {
        *(uint *)(param_1 + uVar1 * 4 + 0x734) = param_3;
      }
      FUN_68099568((&DAT_68067530)[param_2 * 4],uVar1 & 0xff,param_3 & 0xff);
      return;
    }
  }
  else if (param_4 == 0) {
    if ((int)param_3 < 0) {
      if (*(char *)(param_2 + 0x8022da70) == '\0') {
        return;
      }
      uVar1 = *(uint *)(param_2 * 4 + -0x7fe56070);
      param_3 = *(uint *)(param_1 + uVar1 * 4 + 0x6f4);
    }
    else {
      uVar1 = *(uint *)(param_2 * 4 + -0x7fe56070);
      *(uint *)(param_1 + uVar1 * 4 + 0x6f4) = param_3;
    }
    FUN_68099568(*(undefined1 *)(param_2 * 4 + -0x7fe56030),uVar1 & 0xff,param_3 & 0xff);
    return;
  }
  return;
}

