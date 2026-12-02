// FUN_68217e8a @ 0x68217e8a (218 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68217f76) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68217e8a(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  byte bVar1;
  code cVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  int iVar7;
  uint unaff_r7;
  int unaff_r10;
  int unaff_r11;
  bool bVar8;
  undefined4 in_cr0;
  undefined8 in_d0;
  undefined4 *in_stack_0000000c;
  uint in_stack_00000010;
  int in_stack_00000048;
  undefined4 in_stack_00000054;
  
  param_3 = param_3 + 6;
  puVar4 = (undefined4 *)0x6;
  bVar8 = false;
  iVar6 = _DAT_68217fec;
  iVar7 = _DAT_682181dc;
  while( true ) {
    *(int *)(iVar6 * 2) = param_3;
    *(short *)((int)puVar4 + unaff_r7) = (short)iVar7;
    if (bVar8) {
      unaff_r7 = (uint)*(ushort *)(*(char *)(unaff_r7 + iVar7) + param_3);
      *param_4 = iVar6;
      param_4[1] = param_3;
      puVar5 = puVar4;
    }
    else {
      puVar5 = (undefined4 *)(int)*(short *)((int)*(char *)(unaff_r7 + iVar7) + (int)puVar4);
    }
                    /* WARNING (jumptable): Read-only address (ram,0x68217ed0) is written */
                    /* WARNING: Read-only address (ram,0x68217ed0) is written */
    iRam68217ed0 = iVar6;
    if (puVar5[0x14] == 0) {
      *(int *)(iVar7 + 0x50) = iVar6;
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_3 + 0x40) + 0x78);
      cVar2 = UNRECOVERED_JUMPTABLE[iVar7];
      *(char *)(unaff_r7 + 0xb) = (char)unaff_r7;
      software_interrupt(6);
      *(char *)((byte)cVar2 + 0x19) = (char)&stack0x0000000c;
      bVar1 = *(byte *)((in_stack_00000010 >> 0x18) + 0x15);
      *(short *)(in_stack_00000010 + 6) = (short)unaff_r7;
                    /* WARNING: Could not recover jumptable at 0x68217ed6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,bVar1 - 6);
      return;
    }
    if (&stack0x00000000 != (undefined1 *)0xfffffff4) {
      *(undefined1 *)(puVar5 + 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (((int)puVar5 >> 0x17 & 1U) == 0 || (int)puVar5 >> 0x18 == 0) break;
    in_stack_00000048 = iVar6 << 0x1b;
    iVar7 = 0;
    param_3 = 0x410;
    coprocessor_loadlong(6,in_cr0,0x410);
    param_4 = (int *)0xe0000000;
    if (!SBORROW4(unaff_r10,unaff_r11)) {
      _UsageFault = SUB42(puVar5,0);
      coprocessor_storelong(6,in_cr0,0xfffffc64);
      cVar3 = *(char *)((int)puVar5 * 0x10000000);
      *puVar5 = 0;
      puVar5[1] = (int)cVar3;
      puVar5[2] = 0;
      puVar5[3] = 0xe0000000;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    software_bkpt(6);
    unaff_r7 = (uint)((int)puVar5 >> 0x18) >> 9;
    software_bkpt(6);
    puVar4 = (undefined4 *)0x0;
    iVar6 = (int)unaff_r7 >> 5;
    bVar8 = iVar6 == 0;
    in_stack_0000000c = puVar5;
    if (_MasterStackPointer == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  software_bkpt(0xd9);
  VectorMax(in_d0,in_d0,1,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

