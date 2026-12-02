// FUN_67ff9c40 @ 0x67ff9c40 (82 bytes)

void FUN_67ff9c40(int *param_1,uint param_2,int param_3,int param_4)

{
  if (param_2 >> 9 == 0) {
    if (*param_1 == 0) {
      return;
    }
    if (*(char *)((int)param_1 + param_2 + 0x204) != param_3) {
      *(char *)((int)param_1 + param_2 + 0x204) = (char)param_3;
    }
    if ((-1 < param_4) && (param_1[param_2 + 0x101] != param_4)) {
      param_1[param_2 + 0x101] = param_4;
      *(undefined1 *)((int)param_1 + param_2 + 4) = 1;
      return;
    }
    *(undefined1 *)((int)param_1 + param_2 + 4) = 1;
  }
  return;
}

