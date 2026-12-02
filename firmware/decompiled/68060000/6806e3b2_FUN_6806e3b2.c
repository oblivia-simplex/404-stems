// FUN_6806e3b2 @ 0x6806e3b2 (182 bytes)

undefined4 FUN_6806e3b2(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (-1 < *(int *)(param_1 + 0x208) << 0x1b) {
    if (*(int *)(param_1 + 0x208) << 0x1c < 0) {
      return 10;
    }
    iVar2 = FUN_680619bc(param_1);
    if (iVar2 != 0) {
      return 0x13;
    }
    param_2 = param_2 & 0xffffffef;
LAB_6806e40e:
    if ((int)(param_2 << 0x19) < 0) {
      param_2 = param_2 & 0xffffffbf;
    }
    if ((int)(param_2 << 0x12) < 0) {
      param_2 = *(uint *)(param_1 + 0x208) | param_2 & 0xffffdfff;
    }
    else if (((int)(param_2 << 0x11) < 0) &&
            (param_2 = *(uint *)(param_1 + 0x208) & ~(param_2 & 0xffffbfff),
            (int)(*(uint *)(param_1 + 0x208) << 0x1b) < 0)) {
      param_2 = param_2 | 0x10;
    }
    *(uint *)(param_1 + 0x208) = param_2;
    if (*(char *)(*(int *)(param_1 + 0x22c) + 0x2d) == '\x03') {
      uVar3 = FUN_68076faa(param_1,0);
      return uVar3;
    }
    uVar3 = FUN_68075936();
    return uVar3;
  }
  if (*(int *)(param_1 + 0x234) != 1) {
    cVar1 = *(char *)(*(int *)(param_1 + 0x22c) + 0x2d);
    if (((cVar1 != '\x02') && (cVar1 != '\x03')) ||
       (*(int *)(param_1 + 0x234) != *(int *)(*(int *)(param_1 + 0x22c) + 0x1c))) {
      iVar2 = FUN_68072e4e(param_1);
      if (iVar2 != 0) {
        return 0x13;
      }
      param_2 = param_2 & 0xfffffffb | 0x10;
      goto LAB_6806e40e;
    }
  }
  return 2;
}

