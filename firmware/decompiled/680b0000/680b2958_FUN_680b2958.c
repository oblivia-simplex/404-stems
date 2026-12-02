// FUN_680b2958 @ 0x680b2958 (288 bytes)

undefined4 FUN_680b2958(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  char acStack_211 [513];
  
  iVar4 = *(int *)(param_1 + 8);
  bVar8 = SBORROW4(iVar4,1);
  iVar3 = iVar4 + -1;
  bVar7 = iVar4 == 1;
  if (0 < iVar4) {
    bVar8 = SBORROW4(iVar4,param_2);
    iVar3 = iVar4 - param_2;
    bVar7 = iVar4 == param_2;
  }
  if (bVar7 || iVar3 < 0 != bVar8) {
    return 0;
  }
  iVar3 = param_2 * 0x118 + *(int *)(param_1 + 4);
  if ((int)((uint)*(byte *)(iVar3 + 0x100) << 0x1d) < 0) {
    return 0;
  }
  iVar4 = 0;
  do {
    pcVar2 = acStack_211 + iVar4;
    if (*(char *)(iVar3 + iVar4) == '\0') goto LAB_680b2a46;
    iVar6 = iVar3 + iVar4;
    *pcVar2 = *(char *)(iVar3 + iVar4);
    if (*(char *)(iVar6 + 1) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 1;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 1] = *(char *)(iVar6 + 1);
    if (*(char *)(iVar6 + 2) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 2;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 2] = *(char *)(iVar6 + 2);
    if (*(char *)(iVar6 + 3) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 3;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 3] = *(char *)(iVar6 + 3);
    if (*(char *)(iVar6 + 4) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 4;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 4] = *(char *)(iVar6 + 4);
    if (*(char *)(iVar6 + 5) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 5;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 5] = *(char *)(iVar6 + 5);
    if (*(char *)(iVar6 + 6) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 6;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 6] = *(char *)(iVar6 + 6);
    if (*(char *)(iVar6 + 7) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 7;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 7] = *(char *)(iVar6 + 7);
    if (*(char *)(iVar6 + 8) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 8;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 8] = *(char *)(iVar6 + 8);
    if (*(char *)(iVar6 + 9) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 9;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 9] = *(char *)(iVar6 + 9);
    if (*(char *)(iVar6 + 10) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 10;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 10] = *(char *)(iVar6 + 10);
    if (*(char *)(iVar6 + 0xb) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 0xb;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 0xb] = *(char *)(iVar6 + 0xb);
    if (*(char *)(iVar6 + 0xc) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 0xc;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 0xc] = *(char *)(iVar6 + 0xc);
    if (*(char *)(iVar6 + 0xd) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 0xd;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 0xd] = *(char *)(iVar6 + 0xd);
    if (*(char *)(iVar6 + 0xe) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 0xe;
      goto LAB_680b2a46;
    }
    acStack_211[iVar4 + 0xe] = *(char *)(iVar6 + 0xe);
    if (*(char *)(iVar6 + 0xf) == '\0') {
      pcVar2 = acStack_211 + iVar4 + 0xf;
      goto LAB_680b2a46;
    }
    iVar5 = iVar4 + 0x10;
    acStack_211[iVar4 + 0xf] = *(char *)(iVar6 + 0xf);
    iVar4 = iVar5;
  } while (iVar5 != 0x100);
  pcVar2 = acStack_211 + 0x100;
LAB_680b2a46:
  pcVar1 = acStack_211 + 0x101;
  *pcVar2 = '\0';
  thunk_EXT_FUN_0000f4a8(pcVar1,param_1 + 0x10);
  iVar3 = thunk_EXT_FUN_0000f562();
  (pcVar1 + iVar3)[0] = '/';
  (pcVar1 + iVar3)[1] = '\0';
  thunk_EXT_FUN_0000f636(pcVar1,acStack_211);
  FUN_67fe71d0();
  FUN_680b2128(param_1,0);
  return 1;
}

