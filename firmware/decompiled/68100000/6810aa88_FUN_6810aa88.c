// FUN_6810aa88 @ 0x6810aa88 (68 bytes)

void FUN_6810aa88(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  do {
    iVar5 = 0;
    do {
      iVar2 = FUN_680854f8(0x100);
      uVar3 = 0;
      if (0x7f < iVar2) {
        uVar3 = 0xffffff;
      }
      FUN_68094240(*(undefined4 *)(param_1 + 0x14),uVar3);
      sVar1 = (short)iVar5;
      iVar5 = iVar5 + 1;
      FUN_6809a810(*(undefined4 *)(param_1 + 0x14),(int)sVar1,(int)(short)iVar4,(int)sVar1,
                   (int)(short)iVar4);
    } while (iVar5 != 0x80);
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x41);
  return;
}

