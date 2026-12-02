// FUN_68092bb0 @ 0x68092bb0 (70 bytes)

void FUN_68092bb0(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  byte extraout_var;
  
  if (((code *)param_1[2] == (code *)0x0) || (iVar2 = (*(code *)param_1[2])(), iVar2 == 0)) {
    FUN_680a4708(*param_1,param_2,param_3);
    bVar3 = extraout_var;
  }
  else {
    bVar3 = 0xff;
  }
  if (param_3 == 4) {
    uVar1 = *param_2;
    *param_2 = param_2[3];
    param_2[3] = uVar1;
    uVar1 = param_2[1];
    param_2[1] = param_2[2];
    param_2[2] = uVar1;
  }
  if (*(char *)(param_1 + 1) != '\0') {
    return;
  }
  *(byte *)(param_1 + 1) = bVar3 >> 7;
  return;
}

