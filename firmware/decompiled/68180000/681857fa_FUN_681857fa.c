// FUN_681857fa @ 0x681857fa (104 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68185b8c) */
/* WARNING: Removing unreachable block (ram,0x68185c0c) */
/* WARNING: Removing unreachable block (ram,0x68185bc6) */
/* WARNING: Removing unreachable block (ram,0x68185c24) */
/* WARNING: Removing unreachable block (ram,0x68185ba0) */
/* WARNING: Removing unreachable block (ram,0x68185b44) */
/* WARNING: Removing unreachable block (ram,0x68185ba4) */
/* WARNING: Removing unreachable block (ram,0x68185b68) */
/* WARNING: Removing unreachable block (ram,0x68185b76) */
/* WARNING: Removing unreachable block (ram,0x68185b78) */
/* WARNING: Removing unreachable block (ram,0x68185a0c) */
/* WARNING: Removing unreachable block (ram,0x68185a20) */
/* WARNING: Removing unreachable block (ram,0x681859c4) */
/* WARNING: Removing unreachable block (ram,0x68185a24) */
/* WARNING: Removing unreachable block (ram,0x681859e8) */
/* WARNING: Removing unreachable block (ram,0x681859f6) */
/* WARNING: Removing unreachable block (ram,0x681859f8) */
/* WARNING: Removing unreachable block (ram,0x6818590c) */
/* WARNING: Removing unreachable block (ram,0x68185920) */
/* WARNING: Removing unreachable block (ram,0x68185924) */
/* WARNING: Removing unreachable block (ram,0x681858c4) */
/* WARNING: Removing unreachable block (ram,0x6818588c) */
/* WARNING: Removing unreachable block (ram,0x681858a0) */
/* WARNING: Removing unreachable block (ram,0x681858a4) */
/* WARNING: Removing unreachable block (ram,0x68185844) */
/* WARNING: Removing unreachable block (ram,0x6818598c) */
/* WARNING: Removing unreachable block (ram,0x681859a0) */
/* WARNING: Removing unreachable block (ram,0x68185944) */
/* WARNING: Removing unreachable block (ram,0x681859a4) */
/* WARNING: Removing unreachable block (ram,0x68185968) */
/* WARNING: Removing unreachable block (ram,0x68185976) */
/* WARNING: Removing unreachable block (ram,0x68185978) */
/* WARNING: Removing unreachable block (ram,0x68185a8c) */
/* WARNING: Removing unreachable block (ram,0x68185aa0) */
/* WARNING: Removing unreachable block (ram,0x68185a44) */
/* WARNING: Removing unreachable block (ram,0x68185aa4) */
/* WARNING: Removing unreachable block (ram,0x68185a68) */
/* WARNING: Removing unreachable block (ram,0x68185a76) */
/* WARNING: Removing unreachable block (ram,0x68185a78) */
/* WARNING: Removing unreachable block (ram,0x68185b0c) */
/* WARNING: Removing unreachable block (ram,0x68185b20) */
/* WARNING: Removing unreachable block (ram,0x68185ac4) */
/* WARNING: Removing unreachable block (ram,0x68185b24) */
/* WARNING: Removing unreachable block (ram,0x68185ae8) */
/* WARNING: Removing unreachable block (ram,0x68185af6) */
/* WARNING: Removing unreachable block (ram,0x68185af8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681857fa(int param_1,undefined4 *param_2,undefined4 param_3,undefined2 param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 unaff_r4;
  undefined4 *puVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_pc;
  bool in_ZR;
  bool in_CY;
  
  puVar7 = (undefined4 *)(uint)*(ushort *)(param_2 + 5);
  *(undefined2 *)(param_1 + 0x24) = 0x5aac;
  *(undefined2 *)(param_1 + 0x14) = param_4;
  *(short *)(param_1 + 0x1c) = (short)param_3;
  *(undefined2 *)(param_1 + 0x2c) = unaff_r4;
  uVar8 = (uint)*(ushort *)(param_1 + 0xc);
  uVar1 = *(ushort *)(param_2 + 7);
  uVar2 = *(ushort *)(param_2 + 9);
  uVar6 = (uint)uVar2;
  uVar3 = *(ushort *)(param_2 + 0xd);
  *puVar7 = 0x68185a8c;
  puVar7[1] = uVar6;
  puVar7[2] = (uint)uVar1;
  puVar7[3] = (uint)uVar3;
  puVar7[4] = uVar8;
  if (in_CY && !in_ZR) {
    uVar4 = (undefined1)uVar2;
    *(undefined1 *)((int)puVar7 + 0x21) = uVar4;
    *(undefined1 *)((int)puVar7 + 0x25) = uVar4;
    *(char *)((int)puVar7 + 0x31) = (char)uVar3;
    uVar5 = (uint)*(byte *)(uVar8 + 0xd);
    *(char *)(uVar8 + 0x15) = (char)param_1;
    *(uint *)(*(byte *)(uVar8 + 0x19) + 0x14) = uVar8;
    *(undefined4 *)(uVar5 + 0x68185a8c) = *(undefined4 *)(uVar6 + uVar5);
                    /* WARNING: Could not recover jumptable at 0x681857e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(_DAT_68185904,uVar5,0x68185a8c,0x8d8d8e8e,param_2,param_3);
    return;
  }
  *param_2 = unaff_pc;
  param_2[1] = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

