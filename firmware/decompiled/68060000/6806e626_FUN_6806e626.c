// FUN_6806e626 @ 0x6806e626 (76 bytes)

void FUN_6806e626(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *param_2;
  if (*(char *)(param_1 + 0x2d) == '\x03') {
    iVar2 = (int)param_2 + iVar1 + 0xb08;
    piVar3 = param_2 + iVar1 * 2 + 0x2e2;
  }
  else {
    piVar3 = (int *)0x0;
    iVar2 = 0;
  }
  FUN_6807e140(param_2 + 0x122,param_2 + iVar1 + 0x142,iVar2,piVar3);
  FUN_6806cb30(param_2 + 0x120,param_2[*param_2 + 0x1c2]);
  return;
}

