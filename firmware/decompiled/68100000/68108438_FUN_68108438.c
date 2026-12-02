// FUN_68108438 @ 0x68108438 (96 bytes)

void FUN_68108438(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_2 < 0x31) {
    uVar1 = *(ushort *)(*(int *)(param_2 * 4 + -0x7fe54c38) + 2);
    iVar5 = (int)(short)uVar1;
    if (-1 < iVar5) {
      iVar2 = func_0x68003c18(iVar5);
      if (iVar2 == 2) {
        cVar3 = '\0';
      }
      else if (iVar2 == 1) {
        cVar3 = '\x02';
      }
      else {
        if (iVar2 != 0) {
          return;
        }
        cVar3 = '\x01';
      }
      uVar4 = 0xffffff;
      if (uVar1 < 0x32) {
        if (*(int *)(iVar5 * 4 + -0x7f4433cc) == 0xffffff) {
          if (*(char *)(iVar5 + -0x7f443304) == cVar3) {
            return;
          }
          uVar4 = *(undefined4 *)(iVar5 * 4 + -0x7f4433cc);
        }
        else {
          *(undefined4 *)(iVar5 * 4 + -0x7f4433cc) = 0xffffff;
        }
        FUN_6806d870(iVar5,cVar3,uVar4);
        *(char *)(iVar5 + -0x7f443304) = cVar3;
      }
      return;
    }
  }
  return;
}

