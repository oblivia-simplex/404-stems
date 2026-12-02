// FUN_67fb1de6 @ 0x67fb1de6 (98 bytes)

undefined4 FUN_67fb1de6(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_r3;
  int iVar5;
  int iVar6;
  
  puVar1 = in_r3 + 5;
  in_r3[2] = 0;
  in_r3[1] = 0;
  *puVar1 = 0x20;
  iVar3 = 0;
  do {
    puVar2 = puVar1 + iVar3 * 2 + 1;
    iVar4 = iVar3 + 1;
    *puVar2 = puVar2;
    puVar1[iVar3 * 2 + 2] = puVar2;
    iVar3 = iVar4;
  } while (iVar4 < 0x20);
  in_r3[0x46] = 0;
  in_r3[0x48] = 0;
  in_r3[0x47] = 0;
  iVar3 = DAT_67fb1fb0;
  *in_r3 = 0;
  iVar4 = iVar3 + 0xc;
  iVar6 = 0;
  iVar5 = iVar3 + 0x124;
  *(int *)iVar4 = iVar4;
  *(int *)(iVar3 + 0x10) = iVar4;
  do {
    *(undefined1 *)(iVar5 + 0x23) = 0;
    *(int *)(iVar5 + 8) = iVar6 + 1;
    iVar3 = DAT_67fb1fb0;
    *(undefined4 *)(iVar5 + 0x70) = 0;
    *(undefined4 *)(iVar5 + 0x7c) = 0;
    *(int *)(iVar5 + 100) = iVar6 + 1;
    FUN_67fb1f5c(iVar5,iVar3 + 0xc);
    iVar5 = iVar5 + 0x90;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x20);
  return 0;
}

