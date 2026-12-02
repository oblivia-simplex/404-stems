// FUN_6810c938 @ 0x6810c938 (492 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6810c938(int param_1,undefined4 param_2)

{
  float fVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  uint in_fpscr;
  float fVar7;
  
  *(undefined1 *)(param_1 + 0x37) = 1;
  bVar6 = false;
  *(undefined1 *)(param_1 + 0x1b3e) = 0;
  *(undefined2 *)(param_1 + 0x1b3c) = 0;
  uVar3 = FUN_68088648(param_2,1);
  *(undefined4 *)(param_1 + 0x1b30) = uVar3;
  FUN_68084c58(param_1,0x32);
  iVar4 = FUN_6809f9e0(0x31);
  if (iVar4 != 0) {
    bVar6 = *(int *)(param_1 + 0x1b30) == 1;
  }
  *(bool *)(param_1 + 0x1b47) = bVar6;
  FUN_680a2b80(0x82e01144,0x38,bVar6,0);
  if (*(char *)(param_1 + 0x1b47) == '\0') {
    iVar4 = FUN_6809f9e0(0x31);
    if (iVar4 == 0) {
      bVar6 = false;
    }
    else {
      sVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
      iVar4 = FUN_6809fad0(0x82dfeed0,0x27c,(int)sVar2);
      iVar4 = iVar4 * 0x18;
      cVar5 = *(int *)(iVar4 + -0x7fd1a4b4) != -1;
      if (*(int *)(iVar4 + -0x7fd1a4b0) != -1) {
        cVar5 = cVar5 + '\x02';
      }
      if (*(int *)(iVar4 + -0x7fd1a4ac) != -1) {
        cVar5 = cVar5 + '\x04';
      }
      bVar6 = cVar5 != '\0';
    }
    *(bool *)(param_1 + 0x1b34) = bVar6;
  }
  *(undefined1 *)(param_1 + 0x1b40) = 0;
  _DAT_802496f0 = 0xffff;
  *(undefined2 *)(param_1 + 0x1b15) = 0x101;
  *(undefined4 *)(param_1 + 0x1b24) = 0xffffffff;
  iVar4 = FUN_6809f9e0(0x24);
  *(char *)(param_1 + 0x1b3f) = (char)iVar4;
  if (iVar4 != 0) {
    DAT_80592320 = 1;
  }
  sVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
  uVar3 = FUN_6809fad0(0x82dfeed0,0x27b,(int)sVar2);
  *(undefined4 *)(param_1 + 0x1b20) = uVar3;
  FUN_68081da8(param_1,0,0,0x80,0x40);
  uVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  *(undefined4 *)(param_1 + 0x1b48) = uVar3;
  uVar3 = FUN_680a8190(&DAT_82dffc88,0x32,0);
  *(undefined4 *)(param_1 + 0x1b4c) = uVar3;
  FUN_680a8190(&DAT_82dffc88,0x48,0);
  uVar3 = FUN_6809f938();
  *(undefined4 *)(param_1 + 0x1b50) = uVar3;
  uVar3 = FUN_680a8190(&DAT_82dffc88,0x34,0);
  *(undefined4 *)(param_1 + 0x1b54) = uVar3;
  uVar3 = FUN_680a8190(&DAT_82dffc88,0x35,0);
  *(undefined4 *)(param_1 + 7000) = uVar3;
  uVar3 = FUN_680a8190(&DAT_82dffc88,0x44,0);
  *(undefined4 *)(param_1 + 0x1b5c) = uVar3;
  uVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  *(undefined4 *)(param_1 + 0x1b60) = uVar3;
  uVar3 = FUN_680a8190(&DAT_82dffc88,0x42,0);
  *(undefined4 *)(param_1 + 0x1b64) = uVar3;
  uVar3 = FUN_680a8190(&DAT_82dffc88,0x43,0);
  fVar1 = fRam6810d2d0;
  fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x1b4c),(byte)(in_fpscr >> 0x16) & 3)
  ;
  *(undefined4 *)(param_1 + 0x1b68) = uVar3;
  *(float *)(param_1 + 0x1b70) = fVar1 / fVar7;
  uVar3 = FUN_680a8190(&DAT_82dffc88,0x40,0);
  *(undefined4 *)(param_1 + 0x1b6c) = uVar3;
  return;
}

