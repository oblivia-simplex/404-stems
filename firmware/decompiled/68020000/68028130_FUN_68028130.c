// FUN_68028130 @ 0x68028130 (130 bytes)

void FUN_68028130(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = 0x10001a01;
  iVar1 = *param_1;
  if (*param_1 == 0x10001a01) {
    if (0 < param_1[1]) {
      iVar1 = 0;
      do {
        *(undefined1 *)(iVar1 + -0x7fa6de3a) = *(undefined1 *)((int)param_1 + iVar1 + 8);
        if (param_1[1] <= iVar1 + 1) break;
        *(undefined1 *)(iVar1 + -0x7fa6de39) = *(undefined1 *)((int)param_1 + iVar1 + 9);
        iVar2 = iVar1 + 2;
        iVar3 = param_1[1];
        bVar5 = SBORROW4(iVar2,iVar3);
        iVar4 = iVar2 - iVar3;
        if (iVar2 < iVar3) {
          *(undefined1 *)(iVar1 + -0x7fa6de38) = *(undefined1 *)((int)param_1 + iVar1 + 10);
          bVar5 = SBORROW4(iVar1 + 3,param_1[1]);
          iVar4 = (iVar1 + 3) - param_1[1];
        }
        if (iVar4 < 0 == bVar5) break;
        iVar4 = iVar1 + 4;
        *(undefined1 *)(iVar1 + -0x7fa6de37) = *(undefined1 *)((int)param_1 + iVar1 + 0xb);
        iVar1 = iVar4;
      } while (iVar4 < param_1[1]);
      iVar4 = *param_1;
    }
    DAT_805921c4 = 1;
    iVar1 = iVar4;
  }
  if (iVar1 != 0x10001a00) {
    return;
  }
  DAT_805921c5 = 1;
  return;
}

