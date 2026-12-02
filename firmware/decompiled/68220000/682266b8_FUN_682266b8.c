// FUN_682266b8 @ 0x682266b8 (254 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x68226b5c) overlaps instruction at (ram,0x68226b5a)
    */
/* WARNING: Removing unreachable block (ram,0x68226b9e) */
/* WARNING: Removing unreachable block (ram,0x68226b5c) */
/* WARNING: Removing unreachable block (ram,0x682266dc) */
/* WARNING: Removing unreachable block (ram,0x682266fe) */
/* WARNING: Removing unreachable block (ram,0x68236912) */
/* WARNING: Removing unreachable block (ram,0x6822660c) */
/* WARNING: Removing unreachable block (ram,0x6822663e) */
/* WARNING: Removing unreachable block (ram,0x68226640) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_682266b8(undefined4 param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  uint extraout_r1_00;
  undefined4 *puVar6;
  int extraout_r2;
  uint extraout_r2_00;
  undefined4 *extraout_r3;
  uint *puVar7;
  int unaff_r11;
  undefined4 in_r12;
  code *pcVar8;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  pcVar8 = (code *)(ZEXT48(&uStack_c) * 0x9d + CONCAT44(&uStack_c,in_r12) >> 0x20);
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar4 = func_0x687e1cd8(param_1,param_2,param_2 >> 1);
  uVar3 = iVar4 + 0x69;
  puVar7 = (uint *)(uVar3 >> 0x14);
  *puVar7 = uVar3;
  puVar7[1] = extraout_r1_00;
  puVar7[2] = extraout_r2_00;
  if (SCARRY4((int)(puVar7 + 3),4)) {
    iVar4 = *(int *)(pcVar8 + 0x18);
    puVar6 = (undefined4 *)(uVar3 >> 0x1f);
    bVar2 = (byte)(uVar3 >> 0x1f);
    ((byte *)-((int)uVar3 >> 0x1f))[0x1c] = bVar2;
    if (!SCARRY4(iVar4,0x12)) {
      puVar6 = (undefined4 *)&Reset;
    }
    *(byte *)-((int)uVar3 >> 0x1f) = bVar2;
    *(short *)(puVar6 + 0xe) = (short)puVar6;
    uRam00000055 = 0;
    SysTick = 0;
    uRam000000c7 = 0;
    uRam00000003 = 0;
    uRam00000007 = 0;
    uRam0000000b = 2;
    coprocessor_loadlong(0xf,in_cr0,puVar6);
    uRam000000cb = unaff_pc;
    *(undefined4 *)(pcVar8 + 0x208) = *puVar6;
    uVar9 = FloatVectorPairwiseMax
                      (CONCAT44(extraout_s1,extraout_s0),CONCAT44(extraout_s1,extraout_s0),2);
    uVar3 = _Reserved2 >> 0x1b;
    *(undefined4 *)(pcVar8 + 0xa0) = 0xffffffe9;
    software_hlt(2);
    (*pcVar8)((int)uVar9,0,(int)MasterStackPointer,uVar3,*(undefined4 *)(pcVar8 + 0x288));
    *(undefined4 *)(unaff_r11 + -0x2f8) = 0x24;
    *(undefined4 *)(unaff_r11 + -0x2f4) = 0x68226bd3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(uVar3 * 2) = 0xcffdf206;
  *(char *)(((uint)(puVar7 + 4) >> 1) + 0x1c) = (char)((uint)(pcVar8 + 0x2d8) >> 1);
  uVar1 = *(ushort *)(extraout_r3[1] + 0x1c);
  (*(code *)0x0)(*extraout_r3,extraout_r3[1],0,0);
  if (extraout_r1 < 0) {
    iVar4 = **(int **)(extraout_r2 + 0x40);
    iVar5 = (*(int **)(extraout_r2 + 0x40))[1];
    software_bkpt(0xa7);
    *(undefined4 *)(pcVar8 + -4) = 0x6822658b;
    *(uint *)(pcVar8 + -8) = uVar1 + 7;
    *(int *)(pcVar8 + -0xc) = iVar5;
    *(int *)(pcVar8 + -0x10) = iVar4;
    *(int *)(iVar4 + 0x40) = iVar4 << 0xc;
    *(short *)(pcVar8 + 0x390) = (short)((uint)extraout_r3 >> 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

