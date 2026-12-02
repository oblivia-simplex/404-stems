// FUN_68072f14 @ 0x68072f14 (94 bytes)

void FUN_68072f14(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *param_2;
  if (*(char *)(param_1 + 0x2d) == '\x03') {
    piVar3 = param_2 + iVar1 * 2 + 0x2e2;
    iVar2 = (int)param_2 + iVar1 + 0xb08;
  }
  else {
    iVar2 = 0;
    piVar3 = (int *)0x0;
  }
  FUN_6807e1b6(param_2 + 0x122,param_2 + 0x3e2,param_1,param_2 + iVar1 + 0x142,iVar2,piVar3,4);
  FUN_6806cb30(param_2 + 0x120,param_2[*param_2 + 0x1c2]);
  return;
}

