// FUN_68075174 @ 0x68075174 (272 bytes)

undefined4 FUN_68075174(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  uint uVar7;
  bool bVar8;
  
  if (((param_2[0xb] & 0x3f) != 0xf) || (*(short *)(param_2 + 0x1a) != 0)) goto LAB_6807518c;
  uVar7 = (uint)*param_2;
  bVar1 = param_2[0xd];
  bVar8 = (int)(uVar7 << 0x19) < 0;
  if (bVar8) {
    uVar7 = uVar7 & 0xbf;
  }
  if (0x13 < uVar7 - 1) goto LAB_6807518c;
  if (param_3 == 0) {
    if (bVar8) goto LAB_680751d2;
    if (*(byte *)(param_1 + 0x25a) != bVar1) goto LAB_6807518c;
    bVar3 = *(char *)(param_1 + 0x259) - 1;
  }
  else {
    if (uVar7 == 1) {
LAB_680751d2:
      *(undefined1 *)(param_1 + 600) = 0;
      goto LAB_680751f4;
    }
    if (*(byte *)(param_1 + 0x25a) != bVar1) goto LAB_6807518c;
    bVar3 = *(char *)(param_1 + 0x259) + 1;
  }
  if ((*(char *)(param_1 + 600) == '\0') || (uVar7 != bVar3)) {
LAB_6807518c:
    *(undefined1 *)(param_1 + 0x259) = 0;
    *(undefined1 *)(param_1 + 0x25a) = 0;
    *(undefined1 *)(param_1 + 600) = 0;
    return 0x21;
  }
LAB_680751f4:
  *(char *)(param_1 + 0x259) = (char)uVar7;
  *(byte *)(param_1 + 0x25a) = bVar1;
  psVar4 = (short *)(param_1 + uVar7 * 0x1a);
  psVar5 = psVar4 + -0xd;
  FUN_6807f378(psVar5,param_2 + 1,10);
  FUN_6807f378(psVar4 + -8,param_2 + 0xe,0xc);
  FUN_6807f378(psVar4 + -2,param_2 + 0x1c,4);
  if (bVar8) {
    if (uVar7 == 0x14) {
      psVar4[-5] = 0;
    }
    else {
      *psVar4 = 0;
    }
    do {
      psVar6 = psVar5;
      if (psVar4 <= psVar5) break;
      psVar6 = psVar5 + 1;
      sVar2 = *psVar5;
      psVar5 = psVar6;
    } while (sVar2 != 0);
    for (; psVar6 < psVar4; psVar6 = psVar6 + 1) {
      if ((*psVar6 != -1) && (*psVar6 != 0)) {
        *(undefined1 *)(param_1 + 600) = 0;
        return 0x21;
      }
    }
  }
  *(char *)(param_1 + 600) = *(char *)(param_1 + 600) + '\x01';
  return 0;
}

