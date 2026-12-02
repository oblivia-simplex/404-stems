// FUN_681c1a0c @ 0x681c1a0c (140 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x681c1552) */
/* WARNING: Removing unreachable block (ram,0x681c1554) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681c1a0c(int param_1,uint param_2,uint param_3,uint *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  int *unaff_r5;
  int *piVar4;
  int *piVar5;
  uint unaff_r6;
  int *unaff_r7;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr15;
  undefined1 auStack_c [4];
  
  puVar7 = auStack_c;
  do {
    if (!(bool)in_CY || (bool)in_ZR) {
      in_CY = (int *)0xf1 < unaff_r7;
      in_ZR = unaff_r7 == (int *)&DAT_000000f2;
    }
    if ((bool)in_CY && !(bool)in_ZR) {
      *(char *)((int)unaff_r7 + (int)unaff_r5) = (char)param_3;
    }
    else {
      unaff_r4 = (uint)*(ushort *)(param_1 + 0x18);
      in_CY = (int *)0xfa < unaff_r5;
      in_ZR = unaff_r5 == (int *)0xfb;
    }
    if ((bool)in_CY && !(bool)in_ZR) {
      unaff_r4 = *param_4;
      unaff_r5 = (int *)param_4[1];
      unaff_r6 = param_4[2];
      param_4 = param_4 + 4;
      unaff_r7 = (int *)(uint)*(ushort *)(unaff_r6 + (int)unaff_r5);
    }
    else {
      *(int **)(param_2 + 4) = unaff_r7;
      param_3 = _DAT_681c1a5c;
    }
    in_CY = (int *)0xffffffed < unaff_r5;
    piVar4 = (int *)((int)unaff_r5 + 0x12);
    in_ZR = piVar4 == (int *)0x0;
    if (!(bool)in_CY || (bool)in_ZR) {
      param_1 = param_1 + 0xc6;
      piVar1 = unaff_r7;
      unaff_r5 = piVar4;
    }
    else {
      *(short *)(unaff_r5 + 0xd) = (short)param_2;
      piVar5 = (int *)(unaff_r4 >> 5);
      *unaff_r7 = param_1;
      unaff_r7[1] = param_2;
      unaff_r7[2] = param_3;
      unaff_r7[3] = (int)param_4;
      unaff_r7[4] = unaff_r4;
      bVar8 = (int)unaff_r5 < -0x12;
      piVar1 = unaff_r7 + 5;
      unaff_r5 = piVar5;
      if ((bool)in_ZR || bVar8) {
        *(char *)((int)param_4 + 0x1f) = (char)piVar5;
        puVar6 = (undefined1 *)((int)unaff_r7 + -0x73);
        *(short *)((int)unaff_r7 + -0x51) = (short)puVar6;
        *(int *)param_1 = param_1;
        *(int **)(param_1 + 4) = piVar5;
        *(uint *)(param_1 + 8) = unaff_r6;
        bVar8 = SBORROW4((int)puVar6,0x42);
        software_interrupt(0xae);
        iVar2 = *piVar5;
        uVar3 = piVar5[1];
        piVar4 = (int *)piVar5[2];
        *param_4 = uVar3;
        param_4[1] = (uint)param_4;
        param_4[2] = (uint)piVar4;
        param_4[3] = 0xe5;
        if (bVar8) {
          *(char *)(iVar2 + 4) = (char)param_4;
          iVar2 = *piVar4;
          uVar3 = piVar4[1];
          param_3 = piVar4[2];
          unaff_r6 = piVar4[3];
          piVar4 = piVar4 + 4;
        }
        if ((!bVar8) && (*(char *)(param_3 + 0x12) = (char)uVar3, (undefined1 *)0x41 < puVar6)) {
          if (9 < (int)param_4) {
            uVar3 = (uint)*(byte *)(unaff_r6 + 0xe5);
          }
          if (9 < (int)param_4) {
            *(char *)(unaff_r6 + uVar3) = (char)unaff_r4;
            *(uint *)(puVar7 + 0x294) = uVar3;
            *(int *)(puVar7 + 400) = iVar2;
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (bVar8) {
          *param_4 = param_3;
          param_4[1] = (uint)piVar4;
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    unaff_r7 = piVar1;
    coprocessor_loadlong(7,in_cr15,unaff_r7 + -0x19);
    *(uint *)(param_2 + 0x24) = param_2;
    if ((bool)in_CY && !(bool)in_ZR) {
      unaff_r4 = unaff_r7[0x10];
      *param_4 = param_2;
      param_4[1] = (uint)param_4;
      param_4[2] = unaff_r4;
      param_4[3] = unaff_r6;
      param_1 = param_1 + -0x2a;
    }
    else {
      coprocessor_loadlong(9,in_cr0,puVar7);
      unaff_r4 = param_4[0x1c];
      puVar7 = puVar7 + -0x304;
      in_CY = 0xdc < unaff_r6;
      piVar4 = (int *)(unaff_r6 - 0xdd);
      in_ZR = unaff_r6 == 0xdd;
    }
    if ((bool)in_CY && !(bool)in_ZR) {
      param_4 = *(uint **)(param_2 + param_1);
      unaff_r5 = unaff_r5 + 0x2f;
    }
  } while ((int)piVar4 < 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

