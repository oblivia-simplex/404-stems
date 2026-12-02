// FUN_68038e90 @ 0x68038e90 (168 bytes)

int FUN_68038e90(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) goto LAB_68038f32;
  if (param_3 == 0) {
LAB_68038eb0:
    if (-1 < param_2) goto LAB_68038eb4;
LAB_68038eca:
    param_2 = 0;
    iVar1 = -iVar4;
    iVar5 = *(int *)(param_1 + 0xc);
    if (-1 < iVar1) goto LAB_68038ed2;
LAB_68038ed6:
    iVar4 = (param_2 / iVar5) * iVar5;
    iVar1 = *(int *)(param_1 + 4) - (param_2 / iVar5) * iVar5;
    *(int *)(param_1 + 0x10) = iVar4;
    if (0 < iVar1) {
      if (iVar1 < iVar5) {
        iVar5 = iVar1;
      }
      if (*(int *)(param_1 + 8) != iVar4) {
        uVar2 = FUN_6815a768(*(undefined4 *)(param_1 + 0x24),0,iVar4,iVar4 >> 0x1f,0);
        iVar3 = *(int *)(param_1 + 0x1c);
        *(undefined4 *)(param_1 + 8) = uVar2;
      }
      iVar1 = thunk_FUN_680a4708(*(undefined4 *)(param_1 + 0x24),iVar3,iVar5);
      if (iVar5 == iVar1) {
        iVar3 = *(int *)(param_1 + 0x1c);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar5;
        *(int *)(param_1 + 0x10) = iVar4;
        *(int *)(param_1 + 0x18) = iVar5;
      }
      else {
        iVar4 = *(int *)(param_1 + 4);
        *(int *)(param_1 + 0x10) = iVar4;
        iVar3 = *(int *)(param_1 + 0x1c);
      }
    }
    iVar1 = param_2 - iVar4;
  }
  else {
    iVar1 = iVar1 + iVar4;
    if (param_3 != 2) {
      if (param_3 != 1) {
        return iVar1;
      }
      param_2 = param_2 + iVar1;
      goto LAB_68038eb0;
    }
    param_2 = iVar1 - param_2;
    if (param_2 < 0) goto LAB_68038eca;
LAB_68038eb4:
    if (*(int *)(param_1 + 4) < param_2) {
      param_2 = *(int *)(param_1 + 4);
    }
    iVar1 = param_2 - iVar4;
    iVar5 = *(int *)(param_1 + 0xc);
    if (iVar1 < 0) goto LAB_68038ed6;
LAB_68038ed2:
    if (iVar5 <= iVar1) goto LAB_68038ed6;
  }
  *(int *)(param_1 + 0x14) = iVar1;
  *(int *)(param_1 + 0x20) = iVar3 + iVar1;
LAB_68038f32:
  return iVar1 + iVar4;
}

