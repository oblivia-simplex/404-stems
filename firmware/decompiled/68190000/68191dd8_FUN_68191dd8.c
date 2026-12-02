// FUN_68191dd8 @ 0x68191dd8 (420 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x68192958) overlaps instruction at (ram,0x68192956)
    */
/* WARNING: Removing unreachable block (ram,0x6819198e) */
/* WARNING: Removing unreachable block (ram,0x68191a1e) */
/* WARNING: Removing unreachable block (ram,0x6819195a) */
/* WARNING: Removing unreachable block (ram,0x6819195c) */
/* WARNING: Removing unreachable block (ram,0x6819195e) */
/* WARNING: Removing unreachable block (ram,0x68191960) */
/* WARNING: Removing unreachable block (ram,0x68191962) */
/* WARNING: Removing unreachable block (ram,0x68191964) */
/* WARNING: Removing unreachable block (ram,0x68191908) */
/* WARNING: Removing unreachable block (ram,0x6819190c) */
/* WARNING: Removing unreachable block (ram,0x6819190e) */
/* WARNING: Removing unreachable block (ram,0x68191910) */
/* WARNING: Removing unreachable block (ram,0x68191914) */
/* WARNING: Removing unreachable block (ram,0x681918d6) */
/* WARNING: Removing unreachable block (ram,0x681919fe) */
/* WARNING: Removing unreachable block (ram,0x68191a58) */
/* WARNING: Removing unreachable block (ram,0x68191a06) */
/* WARNING: Removing unreachable block (ram,0x68191a64) */
/* WARNING: Removing unreachable block (ram,0x68191a66) */
/* WARNING: Removing unreachable block (ram,0x68191b86) */
/* WARNING: Removing unreachable block (ram,0x68191be6) */
/* WARNING: Removing unreachable block (ram,0x68191be8) */
/* WARNING: Removing unreachable block (ram,0x681919e2) */
/* WARNING: Removing unreachable block (ram,0x68192950) */
/* WARNING: Removing unreachable block (ram,0x68192954) */
/* WARNING: Removing unreachable block (ram,0x6819295a) */
/* WARNING: Removing unreachable block (ram,0x68192968) */
/* WARNING: Removing unreachable block (ram,0x68192b08) */
/* WARNING: Removing unreachable block (ram,0x68192ac6) */
/* WARNING: Removing unreachable block (ram,0x68192b0a) */
/* WARNING: Removing unreachable block (ram,0x68192b0c) */
/* WARNING: Removing unreachable block (ram,0x681928d6) */
/* WARNING: Removing unreachable block (ram,0x681928dc) */
/* WARNING: Removing unreachable block (ram,0x6819294c) */
/* WARNING: Removing unreachable block (ram,0x68192ac8) */
/* WARNING: Removing unreachable block (ram,0x68192aca) */
/* WARNING: Removing unreachable block (ram,0x68192958) */
/* WARNING: Removing unreachable block (ram,0x6819291e) */
/* WARNING: Removing unreachable block (ram,0x68192920) */
/* WARNING: Removing unreachable block (ram,0x6819191e) */
/* WARNING: Removing unreachable block (ram,0x68191992) */
/* WARNING: Removing unreachable block (ram,0x68191922) */
/* WARNING: Removing unreachable block (ram,0x68191928) */
/* WARNING: Removing unreachable block (ram,0x68191956) */
/* WARNING: Removing unreachable block (ram,0x68191958) */
/* WARNING: Removing unreachable block (ram,0x68191f86) */
/* WARNING: Removing unreachable block (ram,0x68191b8a) */
/* WARNING: Removing unreachable block (ram,0x68191b9a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_68191dd8(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_r4;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar11;
  undefined4 unaff_lr;
  undefined8 uVar12;
  
  if (param_4 == 0) {
    software_hlt(0x3b);
  }
  else if (param_4 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_hlt(0x3a);
  software_hlt(0x3a);
  if (param_4 == 0) {
    software_hlt(0x3b);
    if (param_3 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar3 = (undefined4 *)*param_3;
  iVar4 = param_3[1];
  iVar5 = param_3[2];
  piVar6 = (int *)param_3[3];
  iVar7 = param_3[4];
  iVar9 = param_3[5];
  *piVar6 = (int)puVar3;
  piVar6[1] = iVar4;
  piVar6[2] = iVar5;
  piVar6[3] = iVar7;
  piVar6[4] = iVar9;
  uVar2 = uRam00031010;
  uVar10 = uRam0003100c;
  uVar8 = uRam00031008;
  puVar1 = puRam00031004;
  software_bkpt(0xc0);
  if (unaff_r4 == 0) {
    if (iVar5 == 0) {
      if (iVar4 == 0) {
        software_hlt(0x3a);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    else {
      *(short *)(iVar5 + iVar4) = (short)iVar5;
    }
                    /* WARNING: Could not recover jumptable at 0x68191f02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar12 = (*UNRECOVERED_JUMPTABLE)(puVar3,iVar4,_DAT_68192034);
    return uVar12;
  }
  puVar11 = *(undefined4 **)unaff_r4;
  iVar4 = *(int *)(unaff_r4 + 4);
  *(undefined4 *)(unaff_r4 + 0x378) = uRam00031000;
  *(undefined4 **)(unaff_r4 + 0x37c) = puVar1;
  *(undefined4 *)(unaff_r4 + 0x380) = uVar10;
  *(undefined4 *)(unaff_r4 + 900) = uVar2;
  software_bkpt(0xc1);
  if (iVar4 != 0) {
    puVar11[-1] = unaff_lr;
    puVar11[-2] = uVar2;
    puVar11[-3] = iVar4;
    puVar11[-4] = uVar8;
    puVar11[-5] = puVar1;
    puVar11[-6] = (int)puVar1 << 4;
    puVar11[-7] = puVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_hlt(0x3b);
  software_hlt(0x3a);
  software_hlt(0x3a);
  if (puVar1 == (undefined4 *)0x0) {
    software_hlt(0x3a);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  _Reset = *puVar1;
  _NMI = puVar1[1];
  uVar8 = puVar1[3];
  uVar10 = puVar1[4];
  _MasterStackPointer = puVar3;
  _HardFault = uVar8;
  _MemManage = uVar10;
  *puVar3 = _Reset;
  puVar3[1] = uVar8;
  puVar3[2] = uVar10;
  return CONCAT44(*puVar11,puVar3 + 3);
}

