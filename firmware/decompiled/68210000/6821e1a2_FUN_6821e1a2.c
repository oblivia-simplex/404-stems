// FUN_6821e1a2 @ 0x6821e1a2 (162 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6821e1e6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6821e1a2(uint param_1,uint param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 unaff_r4;
  int iVar6;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar7;
  undefined2 *puVar8;
  int unaff_lr;
  char in_OV;
  int in_stack_0000036c;
  
  *(undefined4 *)(param_2 + 0x60) = unaff_r4;
  puVar5 = (uint *)((param_1 >> 0x10) << 0x18 | (param_1 >> 0x18) << 0x10 | (param_1 & 0xff) << 8 |
                   param_1 >> 8 & 0xff);
  software_bkpt(0x96);
  *puVar5 = param_1;
  puVar5[1] = param_2;
  puVar5[2] = (uint)puVar5;
  puVar5[3] = unaff_r5;
  puVar5[4] = unaff_r6;
  puVar5[5] = 0xc;
  _BusFault = param_2 << 0x1c;
  _HardFault = param_2;
  _MemManage = puVar5;
  _UsageFault = unaff_r5;
  uVar4 = puVar5[1];
  uVar7 = puVar5[3];
  puVar8 = (undefined2 *)puVar5[4];
  if ((param_2 & 0x10) != 0) {
    *(uint *)(in_stack_0000036c + 0x34) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar6 = uVar4 * 0x100;
  if (iVar6 != 0 && iVar6 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(uVar4 * 0x101) = iVar6;
  *(char *)((int)puVar8 + 3) = (char)unaff_r5;
  *(int *)(unaff_lr + 0x737fffc) = unaff_lr;
  *(undefined4 *)(unaff_lr + 0x737fff8) = 0xc;
  *(uint **)(unaff_lr + 0x737fff4) = puVar5;
  *(uint *)(unaff_lr + 0x737fff0) = uVar4;
  Reserved4 = SUB41(puVar8,0);
  *(undefined1 *)(uVar4 + 0x10) = Reserved4;
  *(int *)(unaff_lr + 0x737ffec) = unaff_lr;
  *(undefined4 *)(unaff_lr + 0x737ffe8) = 0xc;
  *(uint **)(unaff_lr + 0x737ffe4) = puVar5;
  *(uint *)(unaff_lr + 0x737ffe0) = uVar4;
  bVar2 = *(byte *)((uVar7 + uVar4 | uVar4) + 0x14);
  iVar3 = *(int *)(unaff_lr + 0x7380018);
  *puVar8 = (short)iVar6;
  *(uint *)(unaff_lr + 0x7380018) = (uint)bVar2;
  *(short *)(iVar3 + 0x1a) = (short)iVar3;
  *(short *)(iVar3 + 0x32) = (short)uVar4;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe,0x6821e3a2);
  (*pcVar1)();
}

