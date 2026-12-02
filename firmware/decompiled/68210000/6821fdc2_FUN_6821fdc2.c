// FUN_6821fdc2 @ 0x6821fdc2 (236 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6821fdc2(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  uint uVar8;
  int iVar9;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr15;
  int in_stack_00000090;
  undefined1 auStack_14 [12];
  
  if (unaff_r5 != 0) {
    *(undefined1 *)(in_stack_00000090 + 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(param_4 + 0x12) = 0;
  *unaff_r6 = param_1;
  unaff_r6[1] = param_3;
  unaff_r6[2] = param_4;
  uVar1 = *(undefined1 *)(param_4 + 0x12);
  *unaff_r7 = param_1;
  unaff_r7[1] = param_3;
  unaff_r7[2] = param_4;
  uVar3 = (uint)*(byte *)((int)unaff_r7 + 0x12);
  *(undefined1 *)(param_3 + 0x1b) = uVar1;
  uVar8 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
          param_2 >> 0x18;
  *(char *)(uVar8 + 0xf) = (char)(param_2 >> 0x18);
  uVar4 = (uint)auStack_14 & 0x2140000;
  if (-1 < (int)(param_2 << 8)) {
    iVar5 = unaff_r6[0xf];
    *(short *)(iVar5 + 0x18) = (short)uVar8;
    iVar9 = 0;
    if (*(int *)(uVar3 + 4) != 0) {
      *(undefined4 **)(param_3 + 0x54) = unaff_r7 + 3;
      iVar9 = (int)*(short *)(iVar5 + uVar3);
    }
    *(uint *)(iVar9 + 0x24) = uVar3;
    *(uint *)(iVar5 + 0x10) = (uint)*(byte *)(uVar3 + param_3);
    uVar4 = *(uint *)((int)unaff_r6 + param_3 + 0xc);
    uVar8 = uVar4 >> 0x10;
  }
  cVar2 = *(char *)(param_3 + 0x6821fe5c);
  iVar7 = (int)cVar2;
  iVar6 = uVar4 - 0xd;
  *(short *)((int)unaff_r6 + iVar7 + 0xc) = (short)uVar8;
  *(char *)(iVar7 + 6) = cVar2;
  puRam0000006f = (undefined1 *)(iVar6 >> 0x10);
  *puRam0000006f = (char)uVar8;
  iVar5 = *(int *)(uVar8 + 0x54);
  *(undefined1 **)(uVar4 + 0x53) = puRam0000006f;
  iVar9 = iRam6821fe6c;
  *(undefined4 *)(iRam6821fe6c + 0x78) = 0x6821fe5c;
  *(char *)(uVar4 + 0xb) = (char)((uint)iVar6 >> 0x10);
  *(undefined1 **)(iVar5 + 0x4c) = &stack0x00000028;
  if (iVar6 * 0x100000 < 0) {
    *(undefined1 **)(uVar4 + 0x27) = &stack0x00000028;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(iVar6 * 0x100001) = cVar2;
  *(char *)(iVar5 + iVar6) = cVar2;
  *(short *)(&stack0x00000018 + iVar6) = (short)&stack0x00000018;
  *(undefined4 *)(iVar9 + iVar7) = 0xf;
                    /* "Zm#" */
  coprocessor_function2(7,0,6,in_cr4,in_cr15,in_cr2);
  *(short *)(_DAT_6821fc40 + 8) = (short)_DAT_6821fc40 - (short)_DAT_6821fcd4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

