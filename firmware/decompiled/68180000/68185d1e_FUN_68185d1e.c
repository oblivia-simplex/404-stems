// FUN_68185d1e @ 0x68185d1e (74 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68185d1e(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 *puVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_r6;
  int iVar9;
  undefined4 uVar10;
  int *unaff_r7;
  undefined4 *unaff_r8;
  char cVar11;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  bool bVar12;
  char cVar13;
  
  *unaff_r7 = param_2;
  unaff_r7[1] = param_3;
  unaff_r7[2] = param_4;
  unaff_r7[3] = unaff_r4;
  unaff_r7[4] = (int)unaff_r5;
  unaff_r7[5] = (int)unaff_r7;
  if (!in_CY || in_ZR) {
    bVar12 = param_3 >> 0xc == 0;
    cVar11 = '\0';
    uVar3 = func_0x67586ac2(param_1,0x2a,param_3,param_4,param_3,param_4);
    iVar6 = unaff_r7[3];
    iVar9 = unaff_r7[4];
    *unaff_r5 = uVar3;
    unaff_r5[1] = extraout_r3;
    unaff_r5[2] = iVar6;
    unaff_r5[3] = iVar9;
    if (!bVar12 && cVar11 == in_OV) {
      return;
    }
    software_hlt(0x3c);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_r6 + 0x11) = (char)param_3;
  uVar4 = (uint)*(byte *)((int)unaff_r7 + 0x11);
  bVar1 = *(byte *)((int)unaff_r7 + 0x19);
  bVar2 = *(byte *)((int)unaff_r7 + 1);
  *(byte *)(*(byte *)((int)unaff_r7 + 0x15) + 5) = bVar1;
  *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(bVar1 + 0x24);
  puVar7 = (undefined4 *)(uint)*(ushort *)((uint)bVar2 + param_2);
  *(short *)(uVar4 + bVar1) = (short)unaff_r7;
  iVar6 = _DAT_68185e20;
  cVar13 = SCARRY4(uVar4,0x37);
  bVar12 = true;
  cVar11 = '\0';
  func_0x67586ac2(_DAT_68185e0c,0x2a,uVar4 + 0x37,
                  (uint)bVar2 + _DAT_68185e0c + (uint)(unaff_r8 <= puVar7),param_3,param_4);
  uVar3 = *puVar7;
  uVar4 = puVar7[1];
  puVar5 = (undefined4 *)puVar7[2];
  puVar8 = (undefined4 *)puVar7[3];
  uVar10 = puVar7[4];
  *puVar5 = extraout_r3_00;
  puVar5[1] = puVar8;
  puVar5[2] = uVar10;
  if ((!bVar12 && cVar11 == cVar13) && (iVar6 != 0)) {
    bVar12 = uVar4 >> 0x10 == 0;
    cVar11 = '\0';
    func_0x67586b42(uVar3,0x2a);
    uVar3 = *puVar8;
    puVar5 = (undefined4 *)puVar8[2];
    iVar9 = puVar8[3];
    uVar10 = puVar8[4];
    *puVar5 = extraout_r3_01;
    puVar5[1] = iVar9;
    puVar5[2] = uVar10;
    if ((!bVar12 && cVar11 == cVar13) && (iVar6 != 0)) {
      func_0x67586bc2(uVar3,extraout_r1,0x2b);
      puVar5 = *(undefined4 **)(iVar9 + 8);
      uVar3 = *(undefined4 *)(iVar9 + 0xc);
      uVar10 = *(undefined4 *)(iVar9 + 0x10);
      *puVar5 = extraout_r3_02;
      puVar5[1] = uVar3;
      puVar5[2] = uVar10;
      software_bkpt(0xc1);
      software_hlt(0x3c);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

