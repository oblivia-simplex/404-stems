// FUN_681fa0f4 @ 0x681fa0f4 (14 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681fa0f4(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  int unaff_r5;
  undefined1 unaff_r6;
  uint unaff_r7;
  int unaff_r9;
  undefined4 in_cr7;
  
  bVar1 = *(byte *)(unaff_r5 + 0x16);
  *param_2 = unaff_r6;
  *(char *)(param_4 + 0x19) = (char)param_2;
  bVar1 = *(byte *)(bVar1 + 0x10);
  puVar3 = *(uint **)(unaff_r7 + 4);
  puVar3[0x1a] = unaff_r7 >> 0x11;
  uVar2 = (uint)*(byte *)(bVar1 - 0x2d);
  coprocessor_store(0xc,in_cr7,unaff_r9 + 0x28);
  bVar1 = *(byte *)(uVar2 + 0x10);
  *puVar3 = uVar2;
  puVar3[1] = 0x681fa028;
  puVar3[2] = (uint)puVar3;
  puVar3[3] = (uint)bVar1;
  puVar3[4] = unaff_r7 >> 0x11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

