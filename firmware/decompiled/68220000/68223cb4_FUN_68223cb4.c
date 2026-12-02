// FUN_68223cb4 @ 0x68223cb4 (344 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68223cb4(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *unaff_r6;
  int iVar9;
  uint uVar10;
  uint unaff_r7;
  uint uVar11;
  undefined4 in_cr1;
  undefined4 in_cr8;
  
  uVar11 = *(uint *)(unaff_r7 + 0x14);
  *param_3 = (int)param_1;
  param_3[1] = uVar11 >> 0x1e;
  param_3[2] = unaff_r7 >> 0x1e;
  param_3[3] = (int)unaff_r6;
  *(byte *)((int)unaff_r6 + 6) = (byte)(uVar11 >> 0x1e);
  uVar4 = *param_1;
  uVar6 = param_1[1];
  uVar7 = param_1[2];
  *(char *)((uVar11 >> 0x1e) + 0xb) = (char)unaff_r6;
  *unaff_r6 = uVar4;
  unaff_r6[1] = uVar11 >> 0x1e;
  unaff_r6[2] = uVar6;
  unaff_r6[3] = uVar7;
  unaff_r6[4] = unaff_r6;
  unaff_r6[5] = (uint)unaff_r6 >> 0x1e;
  software_bkpt(0xb4);
  coprocessor_moveto(0xf,0,5,uVar11 >> 0x1e,in_cr8,in_cr1);
  bRam0000000d = 0;
  iVar9 = (int)&stack0x00000170 >> 2;
  uRam00000013 = (undefined1)iVar9;
  *(char *)(iVar9 + 0x1b) = (char)_DAT_68224098;
  uRam00000017 = uRam00000005;
  uRam0000001f = 0;
  uVar10 = (uint)bRam0000000e;
  bVar1 = *(byte *)((uint)*(byte *)(iVar9 + 0xd) * 0x40 + 0xc);
  uVar8 = (uint)bVar1;
  bVar2 = *(byte *)(bRam0000000d + 7);
  uVar5 = (uint)bVar2;
  uVar11 = (uint)*(byte *)((uint)*(byte *)(bRam00000003 + 8) * 0x1000 + 2);
  *(undefined1 *)(uVar10 + 0x1e) = 0;
  uRam0000001b = 0;
  *(undefined1 *)(uVar8 + 0x12) = 0;
  *(byte *)(uVar10 + 0xd) = bVar1;
  *(byte *)(uVar8 + 8) = bVar1 << 5;
  *(byte *)(uVar11 + 3) = bVar2;
  iVar9 = *(int *)(uVar8 * 0x8000 + 0x5c);
  *(uint *)(iVar9 + 0x68) = uVar5;
  iRam0000004c = uVar11 << 5;
  *(int *)(uVar8 + 0x28) = iRam0000004c;
  *(uint *)(uVar11 * 0x400 + 8) = uVar5;
  iVar9 = (int)*(char *)(iVar9 * 0x10 + uVar5);
  *(char *)(uVar5 + uVar11) = (char)(iVar9 << 4);
  puVar3 = (undefined2 *)(iVar9 * 0x10);
  *puVar3 = (short)puVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

