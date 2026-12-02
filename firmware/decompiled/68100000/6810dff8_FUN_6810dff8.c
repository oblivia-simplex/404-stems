// FUN_6810dff8 @ 0x6810dff8 (504 bytes)

void FUN_6810dff8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iStack_2c;
  int iStack_28;
  
  uVar5 = param_2 - 1;
  if ((uVar5 < 3) && (*(int *)(param_1 + 0x1b18) == 0)) {
    iVar4 = *(int *)(param_1 + 0x1b28);
    if (*(int *)(param_1 + 0x1b3c) == 2) {
      iVar6 = (int)(short)iVar4;
      iVar3 = (int)(short)(param_2 + 0x281);
      iVar1 = FUN_6809fad0(0x82dfeed0,iVar3,iVar6);
      iVar2 = FUN_68096c48(0x82dfeed0,param_2 + 0x281,param_3,iVar4);
      FUN_68098d20(0x82dfeed0,iVar3,&iStack_28,&iStack_2c,iVar6);
      if (*(char *)(param_2 + param_1 + 0x1b42) == '\0') {
        iVar1 = iVar1 - iVar2;
        iVar2 = (int)((ulonglong)((longlong)((iStack_2c - iStack_28) * 6) * -0x7f7f7f7f) >> 0x20) +
                (iStack_2c - iStack_28) * 6;
        if (iVar1 < 0) {
          iVar1 = -iVar1;
        }
        if ((iVar2 >> 7) - (iVar2 >> 0x1f) < iVar1) {
          iVar1 = FUN_6800d860();
          if (iVar1 == 0) goto LAB_6810e1e4;
        }
        else {
          *(undefined1 *)(param_2 + param_1 + 0x1b42) = 1;
        }
      }
      FUN_680a3d30(0x82dfeed0,iVar3,param_3,iVar6);
      if (iVar4 - 3U < 2) {
        FUN_68099568(iVar4 - 1U & 0xff,*(undefined1 *)(uVar5 * 4 + 0x6810e1f4),param_3 & 0xff);
      }
    }
    else if (*(int *)(param_1 + 0x1b3c) == 1) {
      iVar6 = (int)(short)iVar4;
      iVar3 = (int)(short)(param_2 + 0x27e);
      iVar1 = FUN_6809fad0(0x82dfeed0,iVar3,iVar6);
      iVar2 = FUN_68096c48(0x82dfeed0,param_2 + 0x27e,param_3,iVar4);
      FUN_68098d20(0x82dfeed0,iVar3,&iStack_28,&iStack_2c,iVar6);
      if (*(char *)(param_1 + uVar5 + 0x1b40) == '\0') {
        iVar1 = iVar1 - iVar2;
        if (iVar1 < 0) {
          iVar1 = -iVar1;
        }
        iVar2 = (int)((ulonglong)((longlong)((iStack_2c - iStack_28) * 6) * -0x7f7f7f7f) >> 0x20) +
                (iStack_2c - iStack_28) * 6;
        if ((iVar2 >> 7) - (iVar2 >> 0x1f) < iVar1) {
          iVar1 = FUN_6800d860();
          if (iVar1 == 0) goto LAB_6810e1e4;
        }
        else {
          *(undefined1 *)(param_1 + uVar5 + 0x1b40) = 1;
        }
      }
      FUN_680a3d30(0x82dfeed0,iVar3,param_3,iVar6);
      if (iVar4 - 3U < 2) {
        FUN_68099568(iVar4 - 1U & 0xff,*(undefined1 *)(uVar5 * 4 + 0x6810e200),param_3 & 0xff);
      }
    }
  }
LAB_6810e1e4:
  FUN_6810dd38(param_1);
  *(undefined1 *)(param_1 + 0x1b16) = 1;
  return;
}

