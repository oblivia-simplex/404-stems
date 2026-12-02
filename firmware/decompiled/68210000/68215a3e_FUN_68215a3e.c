// FUN_68215a3e @ 0x68215a3e (282 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6821609c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68215a3e(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r7;
  int unaff_r10;
  char in_NG;
  char in_OV;
  undefined4 in_cr6;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined4 *puStack_c;
  int iStack_8;
  
  iStack_8 = param_4;
  puStack_c = param_3;
  sVar4 = *(short *)(param_2 + (int)param_3);
  *(undefined4 *)(param_2 + 0x70) = unaff_r7;
  coprocessor_function2(0,0,7,in_cr6,in_cr15,in_cr14);
  bVar1 = *(byte *)(param_2 + 8);
  *(int *)(param_4 + 0x20) = unaff_r5;
  if (in_NG == in_OV) {
    iVar7 = *(int *)(param_2 + 0x48);
    *(byte *)(param_2 + 0x10) = bVar1;
    iVar5 = *(int *)(iVar7 + 0x58);
    *param_3 = param_1;
    param_3[1] = iVar5;
    param_3[2] = param_3;
    param_3[3] = param_4;
    *(char *)(param_3 + 1) = (char)unaff_r5;
    iVar5 = iVar5 * 0x10000;
    *(char *)(iVar7 + 8) = (char)unaff_r4;
    iVar6 = _DAT_68216158;
    *(int *)(iVar5 + _DAT_68216158) = iVar5;
    uVar3 = *(ushort *)(iVar6 + iVar7);
    *(int *)(((int)*(char *)((int)param_3 + unaff_r10) >> 0x1f) + 0xc) = iVar5;
    *(int *)(unaff_r5 + 0x60) = iVar6;
    iVar6 = *(int *)(unaff_r5 + 0x34);
    *(char *)((unaff_r10 >> 0x11) + 2) = (char)unaff_r5;
    *(char *)(iVar6 + 0x17) = (char)param_3;
    bVar1 = *(byte *)(unaff_r10 + 0xc);
    *(short *)(uint)uVar3 = (short)(iVar6 >> 0x11);
    *(undefined2 *)(bVar1 + 0x2a) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 **)(param_2 + 0x34) = param_3;
  *(uint *)(sVar4 + 0x44) = (uint)bVar1;
  iVar6 = _DAT_68215a94;
  *(undefined4 **)(unaff_r4 + 0x58) = param_3;
  *(int *)(param_2 + 0x6c) = unaff_r4;
  *(int *)(_DAT_68215a9c + 0x7c) = unaff_r5;
  iVar5 = _DAT_68216124;
  iVar6 = *(int *)(iVar6 + 0x10);
  if (iVar6 < 0x38) {
    uRam00000027 = 0;
  }
  software_bkpt(2);
  uRam00000017 = 0xf;
  *(undefined4 *)((int)&puStack_c + _DAT_68216124) = _DAT_68216114;
                    /* WARNING: Read-only address (ram,0x682160d0) is written */
  uRam682160d0 = 0x682160c4;
  uRam68216110 = 0xf;
  *(char *)(*(int *)(*(byte *)((int)&puStack_c + ((int)param_3 >> 5) + iVar6) + 0x4c) + 3) =
       (char)_DAT_68216114;
  *(undefined1 *)(iRam0000005f + 0x13) = 0xc4;
  bVar1 = *(byte *)(iVar5 + 3);
  bVar2 = *(byte *)(iVar5 + 0x13);
  *(short *)(bVar2 + 6) = (short)iVar5;
  *(ushort *)(bVar1 + 0x24) = (ushort)bVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

