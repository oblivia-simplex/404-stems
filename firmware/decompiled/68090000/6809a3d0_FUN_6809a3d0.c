// FUN_6809a3d0 @ 0x6809a3d0 (80 bytes)

void FUN_6809a3d0(uint param_1,uint param_2,int param_3)

{
  if ((param_1 & 0xffff) < 0x32) {
    if ((param_3 < 0) || (*(int *)(param_1 * 4 + -0x7f4433cc) == param_3)) {
      if ((uint)*(byte *)(param_1 + 0x80bbccfc) == (param_2 & 0xff)) {
        return;
      }
      param_3 = *(int *)(param_1 * 4 + -0x7f4433cc);
    }
    else {
      *(int *)(param_1 * 4 + -0x7f4433cc) = param_3;
    }
    FUN_6806d870(param_1,param_2,param_3);
    *(char *)(param_1 + 0x80bbccfc) = (char)param_2;
  }
  return;
}

