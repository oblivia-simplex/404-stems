// FUN_6821207c @ 0x6821207c (196 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x682120a2) */
/* WARNING: Removing unreachable block (ram,0x682120ae) */
/* WARNING: Removing unreachable block (ram,0x682120ba) */
/* WARNING: Removing unreachable block (ram,0x682120ee) */
/* WARNING: Removing unreachable block (ram,0x682120f2) */
/* WARNING: Removing unreachable block (ram,0x6821216c) */

void FUN_6821207c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *unaff_r4;
  undefined4 *puVar10;
  int unaff_r5;
  undefined2 *puVar11;
  int unaff_r9;
  char cVar12;
  char in_OV;
  undefined2 *puVar13;
  longlong lVar14;
  undefined8 in_d0;
  
  *(int *)(unaff_r5 + 0x58) = param_2;
  *unaff_r4 = (int)unaff_r4 << 0x14;
  unaff_r4[1] = param_2;
  unaff_r4[2] = 0;
  *(undefined1 *)((param_3 >> 0x14) + 9) = 0;
  puVar5 = (undefined4 *)((param_3 >> 0x14) * 0x100000);
  MasterStackPointer = 0x3e;
  cVar12 = '\0';
  VectorShiftLeft(in_d0,in_d0,1,1);
  puVar10 = (undefined4 *)*puVar5;
  puVar11 = (undefined2 *)puVar5[0x1a];
  uVar6 = *puVar10;
  uVar8 = puVar10[1];
  uVar9 = puVar10[2];
  puVar1 = (undefined2 *)0x358;
  puVar2 = (undefined2 *)0x368;
  puVar3 = (undefined2 *)0x378;
  puVar4 = (undefined2 *)0x388;
  lVar14 = 4;
  puVar13 = puVar11;
  while( true ) {
    *puVar13 = *puVar1;
    puVar13[1] = *puVar2;
    puVar13[2] = *puVar3;
    puVar13[3] = *puVar4;
    puVar13 = puVar13 + 4;
    lVar14 = lVar14 + -1;
    if (lVar14 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar7 = func_0x67417d28(uVar6,0,uVar8,uVar9,param_3,param_4);
  *(int *)(iVar7 + 0x40) = (int)puVar11 + unaff_r9;
  if (cVar12 == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_interrupt(0x3c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

