// FUN_6821c2aa @ 0x6821c2aa (326 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_6821c2aa(uint param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  int extraout_r2;
  int *piVar7;
  code *pcVar8;
  uint extraout_r3;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined2 *unaff_r6;
  uint unaff_r7;
  int unaff_r9;
  int extraout_r12;
  int *piVar12;
  int unaff_pc;
  char cVar13;
  bool bVar14;
  char cVar15;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr15;
  undefined4 uVar16;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined1 auStack_1f8 [24];
  undefined4 uStack_1e0;
  int aiStack_30 [2];
  undefined8 uStack_28;
  int aiStack_20 [4];
  
  aiStack_20[3] = param_4;
  piVar12 = aiStack_20 + 2;
  aiStack_20[2] = param_1;
  if (param_4 * 0x100 == 0) {
    param_4 = param_4 << 0x10;
    coprocessor_store(2,in_cr0,param_1 - 0xb8);
    iVar3 = unaff_r7 << 8;
    puVar5 = (undefined4 *)(unaff_r7 << 0x11);
    *unaff_r6 = 0;
    piVar7 = (int *)0x0;
    puVar6 = *(undefined2 **)(unaff_r7 * 0x4000000 + 0x2c);
    iVar10 = 0;
    while( true ) {
      *(short *)(param_4 + 0xc) = (short)iVar10;
      piVar12[0xba] = unaff_r7;
      *puVar5 = puVar6;
      puVar5[1] = piVar7;
      puVar5[2] = iVar10 * 0x200;
      puVar5[3] = iVar10 * 0x40000;
      if (iVar3 << 10 < 0) break;
      cVar15 = SBORROW4(iVar3 << 10,0xba);
      *puVar6 = (short)(short *)((int)(puVar5 + 4) * 0x800);
      sVar2 = *(short *)((int)(puVar5 + 4) * 0x800);
      iVar3 = *(int *)(iVar10 * 0x200 + 0x10);
      *(char *)(iVar10 * 0x40000 + 0xb) = (char)sVar2;
      *(ushort *)(sVar2 + 0x1c) = (ushort)*(byte *)(iVar3 + 0xe);
      uVar1 = uRam00000012;
      unaff_r7 = (uint)uRam00000012;
      piVar12[0x32] = (int)sVar2 << 0xc;
      piVar12[1] = iVar10 << 0x14;
      iVar3 = piVar12[0xcb];
      pcVar8 = (code *)piVar12[0x8b];
      bVar14 = true;
      cVar13 = '\0';
      iVar11 = piVar12[0xe4];
      FloatVectorCompareGreaterThanOrEqual(in_d0,in_d0,2,0x20);
      *(char *)(iVar3 + 0x18) = (char)pcVar8;
      uVar16 = (*pcVar8)(iVar3,(int)puVar6 << 0x17,0);
      in_d0 = CONCAT44(extraout_s1,uVar16);
      puVar5 = (undefined4 *)(extraout_r3 & 0x1360);
      puVar9 = (undefined4 *)*puVar5;
      piVar7 = (int *)*puVar9;
      iVar3 = 0x6821c34c;
      *(int *)(extraout_r2 + 0x28) = iVar11;
      if (bVar14 == false) {
LAB_6821c34a:
        puVar9 = (undefined4 *)(uint)*(byte *)((int)puVar5 + 0x16);
        *(ushort *)(puVar5 + 10) = (ushort)*(byte *)((int)puVar5 + 0x16);
      }
      else {
        puVar5 = *(undefined4 **)(extraout_r2 + 0x38);
        if (bVar14 || cVar13 != cVar15) {
          *(char *)((int)piVar7 + 0x12) = (char)extraout_r2;
                    /* WARNING: Read-only address (ram,0x6821c34c) is written */
                    /* WARNING: Read-only address (ram,0x6821c350) is written */
          iVar3 = 0x6821c354;
          puRam6821c34c = puVar5;
          piRam6821c350 = piVar7;
          goto LAB_6821c34a;
        }
      }
      *(short *)(unaff_r7 + 0x32) = (short)puVar9;
      *(short *)(puVar5 + 0xc) = (short)puVar5;
      piVar4 = (int *)piVar12[0x67];
      *piVar7 = (int)piVar4;
      piVar7[1] = (int)piVar7;
      puVar5 = (undefined4 *)piVar4[1];
      if (*piVar4 != 0) {
        iVar10 = *piVar12;
        piVar12[6] = (int)(piVar12 + 0x4e);
        *(int *)piVar12[2] = piVar12[2];
        do {
          piVar12[6] = iVar10;
        } while (SCARRY4(iVar3,3));
        software_interrupt(0xe7);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(char *)(unaff_r7 + 0x1a) = (char)uVar1;
      param_4 = iVar11 + 4;
      _MasterStackPointer = (uint)*(byte *)((int)piVar12 + 0x156);
      uVar1 = *(ushort *)(_Reserved5 + 2);
      piVar12[0x33] = (int)puVar5;
      piVar12[4] = (uint)uVar1;
      puVar6 = (undefined2 *)0x6821c708;
      software_interrupt(4);
      piVar7 = piVar12 + 0x99;
      iVar3 = 0x6821c3e8;
      piVar12[-1] = 0;
      piVar12[-2] = param_4;
      piVar12[-3] = (int)puVar5;
      piVar12 = piVar12 + -4;
      *piVar12 = 0x6821c3e8;
      if (-1 < param_4) {
        return *(undefined8 *)piVar12;
      }
      iVar10 = -0x7de3c180;
      if (SCARRY4(iVar11,4)) {
        coprocessor_store(5,in_cr6,extraout_r12 + -0x218);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  }
  else {
    param_1 = param_1 >> 8;
    *(short *)(*(short *)(param_3 + param_2) + 0x3e) = (short)(param_4 * 0x100) + 0x5f;
    piVar12 = (int *)auStack_1f8;
    puVar5 = (undefined4 *)(param_1 * 0x800000);
    if ((param_1 << 0x12 & 0x8000000) == 0 || puVar5 == (undefined4 *)0x0) {
      coprocessor_store(0xf,in_cr15,unaff_pc + -0x13c);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(uint *)(param_1 * 0x40800000) = param_1 << 0x12;
    uRam0000001e = 0;
    *puVar5 = 0;
    puVar5[1] = param_1 << 0x1c;
    puVar5[2] = uStack_1e0;
    puVar5[3] = 0;
    *(undefined1 *)(*(int *)(unaff_r9 + -0xc) * 0x80) = 0;
  }
  return *(undefined8 *)piVar12;
}

