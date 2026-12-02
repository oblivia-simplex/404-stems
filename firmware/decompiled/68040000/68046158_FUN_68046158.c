// FUN_68046158 @ 0x68046158 (58 bytes)

void FUN_68046158(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (param_4 - param_2 < 0) {
    return;
  }
  puVar2 = (undefined1 *)
           (*(short *)(param_1[1] + 0xc) * param_3 + *(int *)(param_1[1] + 4) + param_2);
  iVar3 = (param_4 - param_2) + 1;
  do {
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
    if (-1 < iVar1) {
      *puVar2 = *(undefined1 *)((int)param_1 + 0x2d);
    }
    iVar3 = iVar3 + -1;
    puVar2 = puVar2 + 1;
  } while (0 < iVar3);
  return;
}

