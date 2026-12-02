// FUN_681c4000 @ 0x681c4000 (182 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x681c40bc) */
/* WARNING: Removing unreachable block (ram,0x681c40ea) */
/* WARNING: Removing unreachable block (ram,0x681c40f0) */
/* WARNING: Removing unreachable block (ram,0x681c40c2) */
/* WARNING: Removing unreachable block (ram,0x681c40e0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681c4000(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r5;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int in_stack_00000074;
  int in_stack_000003dc;
  undefined1 auStack_180 [332];
  
  uVar1 = s_o4h_o__6_h_fO___i_Sz_B_i_m_GC__j_681c4174._252_4_;
  puVar2 = *(undefined4 **)(param_1 + 4);
  iVar5 = *(int *)(param_1 + 8);
  pcVar6 = (char *)(param_1 + 0xc);
  if (0x4d < in_stack_000003dc) {
    *(char *)(*(int *)(unaff_r5 + -0x8e) + 3) = (char)puVar2;
    if (unaff_r5 != -0x5f) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_function(0xf,7,1,in_cr3,in_cr8,in_cr12);
    coprocessor_storelong(0,in_cr14,auStack_180);
    return;
  }
  *(char **)(unaff_r5 + 0x20) = pcVar6;
  coprocessor_store(2,in_cr13,param_1 + 0x210);
  iVar4 = iVar5 + -0x182;
  *(short *)(in_stack_00000074 + -0x37 + (int)puVar2) = (short)puVar2;
  if (iVar4 < 0) {
    uVar3 = (int)puVar2 * 2;
    *(undefined4 *)(iVar5 + -0x166) = uVar1;
    iVar5 = (int)&stack0x00000330 * 0x40000;
    if (-1 < iVar5) {
      *(short *)(puVar2 + 8) = (short)puVar2;
      pcVar6 = s_o4h_o__6_h_fO___i_Sz_B_i_m_GC__j_681c4174 + 0x34;
      uVar3 = (uint)*(ushort *)((int)puVar2 + 0x22);
      iVar4 = s_o4h_o__6_h_fO___i_Sz_B_i_m_GC__j_681c4174._204_4_;
    }
    if (-1 < iVar5) {
      *(short *)(pcVar6 + 2) = (short)uVar3;
      puVar2 = _DAT_681c4434;
    }
    *puVar2 = pcVar6;
    puVar2[1] = uVar1;
    puVar2[2] = 0x27;
    puVar2[3] = iVar5;
    puVar2[4] = uVar3;
    puVar2[5] = iVar4;
    *(short *)pcVar6 = (short)&stack0x00000330;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(pcVar6 + s_o4h_o__6_h_fO___i_Sz_B_i_m_GC__j_681c4174._316_4_) = (short)pcVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

