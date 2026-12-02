// FUN_680c7720 @ 0x680c7720 (124 bytes)

void FUN_680c7720(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  do {
    iVar5 = *(int *)(param_1 + 0x34);
    if (*(short *)(iVar5 + 0xa6) < 3) {
      iVar4 = FUN_680854f8(4);
      iVar4 = iVar4 + 0x100000f;
    }
    else {
      uVar2 = FUN_680854f8(0x100);
      uVar3 = FUN_680854f8(0x100);
      bVar1 = FUN_680854f8(0x100);
      iVar5 = *(int *)(param_1 + 0x34);
      iVar4 = ((uVar2 & 0xff) << 0x10 | (uVar3 & 0xff) << 8) + (uint)bVar1;
    }
    FUN_68094240(iVar5,iVar4);
    FUN_68083be8(*(undefined4 *)(param_1 + 0x34),0,(int)(short)iVar6,0x7f,1);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x40);
  return;
}

