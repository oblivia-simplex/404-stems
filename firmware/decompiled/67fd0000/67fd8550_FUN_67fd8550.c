// FUN_67fd8550 @ 0x67fd8550 (162 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd8550(void)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),1,0);
  iVar3 = FUN_6809f938();
  uVar4 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),3,0);
  psVar1 = (short *)(_DAT_80591f60 + 2);
  *(undefined4 *)(_DAT_80591f60 + 0x38) = uVar4;
  uVar4 = FUN_68087820((int)*psVar1,4,0);
  psVar1 = (short *)(_DAT_80591f60 + 2);
  *(undefined4 *)(_DAT_80591f60 + 0x3c) = uVar4;
  sVar2 = FUN_68087820((int)*psVar1,2,0);
  iVar6 = _DAT_80591f60;
  *(short *)(_DAT_80591f60 + 0x40) = sVar2;
  if (sVar2 == 0) {
    *(undefined2 *)(iVar6 + 0x40) = 1;
    iVar5 = FUN_68087820((int)*(short *)(iVar6 + 2),0,0);
    iVar6 = _DAT_80591f60;
    *(int *)(_DAT_80591f60 + 0x3c) = iVar5;
  }
  else {
    iVar5 = *(int *)(iVar6 + 0x3c);
  }
  *(int *)(iVar6 + 0x44) = iVar3 * 0x1e0 * *(int *)(iVar6 + 0x38);
  *(int *)(iVar6 + 0x48) = iVar5 * iVar3 * 0x1e0;
  sVar2 = FUN_68087820((int)*(short *)(iVar6 + 2),1,0);
  FUN_68069320(0x19,(int)sVar2,0xffffffff);
  return;
}

