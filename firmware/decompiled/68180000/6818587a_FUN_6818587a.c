// FUN_6818587a @ 0x6818587a (572 bytes)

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

void FUN_6818587a(int param_1,undefined4 *param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined2 unaff_r4;
  uint uVar6;
  undefined4 *puVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_pc;
  bool in_ZR;
  bool in_CY;
  
  puVar7 = (undefined4 *)(uint)*(ushort *)(param_2 + 5);
  *(ushort *)(param_1 + 0x24) = *(ushort *)(param_2 + 5);
  *(short *)(param_1 + 0x14) = (short)param_3;
  *(short *)(param_1 + 0x1c) = (short)param_3;
  *(undefined2 *)(param_1 + 0x34) = unaff_r4;
  uVar5 = (uint)*(ushort *)(param_2 + 9);
  uVar1 = *(ushort *)(param_2 + 0xb);
  uVar2 = *(ushort *)(param_2 + 0xf);
  *puVar7 = 0x68185b0c;
  puVar7[1] = uVar5;
  puVar7[2] = (uint)uVar1;
  puVar7[3] = (uint)uVar2;
  puVar7[4] = 0x68185b2c;
  if (in_CY && !in_ZR) {
    *(char *)((int)puVar7 + 0x19) = (char)param_2;
    *(undefined1 *)((int)puVar7 + 0x21) = 0xc;
    *(char *)((int)puVar7 + 0x2d) = (char)uVar1;
    uVar4 = uRam68185b35;
    iVar3 = iRam000000b3;
    uVar6 = (uint)bRam68185b41;
    bRam68185b41 = (char)param_2;
    *(undefined4 *)(uVar6 + 0x14) = 0x68185b2c;
    *(uint *)(iVar3 + 0x68185b0c) = uVar5;
                    /* WARNING: Could not recover jumptable at 0x6818585e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar4,iVar3,0x8e8e8f8f,uVar5,param_1,param_2,param_3);
    return;
  }
  *param_2 = unaff_pc;
  param_2[1] = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

