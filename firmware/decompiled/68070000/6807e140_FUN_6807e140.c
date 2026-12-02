// FUN_6807e140 @ 0x6807e140 (118 bytes)

undefined4 FUN_6807e140(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  int extraout_r2;
  int extraout_r2_00;
  int iVar2;
  int extraout_r3;
  int extraout_r3_00;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (((param_1 == 0) || (param_2 == (int *)0x0)) || ((param_5 & 7) == 0)) {
    uVar4 = 10;
  }
  else {
    *(int **)(param_1 + 4) = param_2;
    cVar1 = *(char *)(*(int *)(param_1 + 0x34) + 0x2d);
    if (((cVar1 == '\x02') || (cVar1 == '\x03')) && (*param_2 == 1)) {
      *param_2 = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
    }
    FUN_6807cd64(param_1 + 8);
    FUN_6807cd64(param_1 + 0x10);
    FUN_6807cd64(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar2 = extraout_r2;
    iVar3 = extraout_r3;
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_6807cd64();
      iVar2 = extraout_r2_00;
      iVar3 = extraout_r3_00;
    }
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      iVar2 = param_1 + 0x38;
    }
    *(int *)(param_1 + 0x3c) = iVar2;
    if (iVar3 == 0) {
      iVar3 = param_1 + 0x40;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    *(int *)(param_1 + 0x48) = iVar3;
  }
  return uVar4;
}

