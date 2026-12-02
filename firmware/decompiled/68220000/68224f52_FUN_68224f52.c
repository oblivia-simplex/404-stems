// FUN_68224f52 @ 0x68224f52 (210 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x68224fba) overlaps instruction at (ram,0x68224fb8)
    */

void FUN_68224f52(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  int iVar7;
  undefined4 unaff_lr;
  undefined8 in_d0;
  undefined8 in_d21;
  undefined8 in_d29;
  
  uRam4e05834c = (uint)bRam4e058304;
  uRam4e05836c = 0x4e0582;
  *(short *)(*(ushort *)(unaff_r6 + 0x14) + 0x32) = (short)unaff_r7;
  *(undefined2 *)(unaff_r7 + 0x16) = 0x61c;
  bRam74056edd = bRam0000063a;
  uVar3 = (uint)bRam0000063a;
  uVar4 = (uint)bRam4e058303;
  *(undefined1 *)(uVar3 + 0x16) = 0xd5;
  uRam4e05830c = (undefined1)*(undefined4 *)(uVar4 + 0x6c);
  iVar2 = *(int *)(unaff_r7 + 0x34);
  VectorShiftLeft(in_d29,in_d21,1,1);
  iRam00000630 = iVar2;
  *(byte *)(iVar2 + 0x1c) = *(byte *)(iVar2 + 0x61c);
  iVar5 = (int)*(short *)(iVar2 * 2);
  iVar7 = unaff_r7 + -0x10;
  uVar4 = (uint)*(byte *)(iVar2 + 0x61c);
  if (iVar7 != 0 && 0xf < unaff_r7) {
    uVar4 = uRam6822505c;
  }
  cVar1 = *(char *)(iVar2 + uVar4);
  iVar6 = (int)cVar1;
  *(short *)((uint)*(ushort *)(iVar5 + 0x61c) + iVar7) = (short)iVar7;
  iVar7 = iVar2 + 5;
  *(int *)(uVar3 + iVar5) = iVar7;
  *(char *)(iVar2 + 0x19) = cVar1;
  *(int *)(iVar2 + 0x25) = (int)(short)iVar7;
  if (unaff_r7 + -0xb9 < 0) {
    iVar7 = iVar2 + -0xe3;
  }
  VectorSub(in_d0,in_d0,1);
  *(undefined4 *)(iVar6 + 0xa7fc) = unaff_lr;
  *(int *)(iVar6 + 43000) = iVar5 + 0x25;
  *(int *)(iVar6 + 0xa7f4) = iVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

