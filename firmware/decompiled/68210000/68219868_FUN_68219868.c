// FUN_68219868 @ 0x68219868 (170 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68219868(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *unaff_r6;
  int iVar9;
  undefined4 unaff_lr;
  undefined8 in_d0;
  undefined8 in_d21;
  undefined8 in_d29;
  
  puVar7 = (undefined4 *)0x9d;
  VectorSub(in_d0,in_d0,1);
  uVar5 = param_3 + 0x25;
  SignedSaturate(0,6);
  SignedDoesSaturate(0,6);
  iVar8 = param_1 << 0x18;
  iVar9 = param_7;
  if (param_1 + -0xe8 < 0) {
    *(int *)(param_1 + -200) = iVar8;
    iVar9 = param_7 + -0xa9;
    puVar7 = &param_7;
    iVar8 = (int)(short)(param_1 + -0xe8);
  }
  *(char *)(param_1 + -0xd4) = (char)iVar8;
  iVar2 = _DAT_68219bc0;
  uVar3 = param_1 - 0xe3;
  *(uint *)(_DAT_68219bc0 + uVar5) = uVar3;
  *(short *)((int)puVar7 + iVar9) = (short)iVar9;
  if ((int)uVar3 < 6) {
    param_4 = (undefined4 *)0x46056b78;
    puVar7 = (undefined4 *)(uint)*(ushort *)((int)puVar7 + uVar5);
    *(undefined1 *)(param_1 + -199) = *(undefined1 *)(uVar3 + iVar8);
    uVar5 = (uint)*(short *)(uVar3 * 2);
  }
  puVar7[5] = uVar3;
  VectorShiftLeft(in_d29,in_d21,1,1);
  uVar6 = *param_4;
  *(undefined1 *)(param_1 + -0xd3) = *(undefined1 *)(uVar3 * 2);
  uVar4 = *(uint *)(iVar9 + 0x34);
  if (4 < uVar3) {
    *(char *)(unaff_r6 + 2) = (char)iVar2;
    *(char *)(iVar2 + 0x16) = (char)unaff_r6;
    uVar5 = (uint)*(byte *)(uVar4 + 7);
    if (uVar4 < 0xfffffffd) goto LAB_682198e0;
  }
  unaff_r6 = (undefined4 *)0x48059066;
  bVar1 = *(byte *)(uVar4 + 0x18);
  *(short *)(iVar9 + 0x16) = (short)puVar7;
  *(uint *)(uVar4 + 0x70) = (uint)bVar1;
LAB_682198e0:
  *(short *)(uVar5 + 0x32) = (short)iVar9;
  *(uint *)(uVar4 + 0x50) = uVar4 >> 8;
  *(uint *)(iVar8 + 0xa998) = uVar4;
  *(undefined4 *)(iVar8 + 0xab00) = uVar6;
  uVar6 = *unaff_r6;
  *(int *)(iVar8 + 0xa864) = iVar9;
  *(undefined4 *)(iVar8 + 0xa7fc) = unaff_lr;
  *(undefined4 *)(iVar8 + 43000) = *(undefined4 *)(iVar8 + 0xa9cc);
  *(undefined4 *)(iVar8 + 0xa7f4) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

