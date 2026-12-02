// FUN_68184f76 @ 0x68184f76 (596 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68184fca) */
/* WARNING: Removing unreachable block (ram,0x68184fd2) */
/* WARNING: Removing unreachable block (ram,0x68184fac) */
/* WARNING: Removing unreachable block (ram,0x68184ff2) */
/* WARNING: Removing unreachable block (ram,0x6818504a) */
/* WARNING: Removing unreachable block (ram,0x68185054) */
/* WARNING: Removing unreachable block (ram,0x6818502a) */
/* WARNING: Removing unreachable block (ram,0x68185072) */
/* WARNING: Removing unreachable block (ram,0x68185076) */
/* WARNING: Removing unreachable block (ram,0x681850ca) */
/* WARNING: Removing unreachable block (ram,0x681850e8) */
/* WARNING: Removing unreachable block (ram,0x681850f2) */
/* WARNING: Removing unreachable block (ram,0x68185166) */
/* WARNING: Removing unreachable block (ram,0x68185128) */
/* WARNING: Removing unreachable block (ram,0x68185172) */
/* WARNING: Removing unreachable block (ram,0x681851a2) */
/* WARNING: Removing unreachable block (ram,0x68185134) */
/* WARNING: Removing unreachable block (ram,0x681850f6) */
/* WARNING: Removing unreachable block (ram,0x68185122) */
/* WARNING: Removing unreachable block (ram,0x681850b4) */
/* WARNING: Removing unreachable block (ram,0x6818509e) */
/* WARNING: Removing unreachable block (ram,0x681850a4) */
/* WARNING: Removing unreachable block (ram,0x681850a8) */
/* WARNING: Removing unreachable block (ram,0x6818501e) */
/* WARNING: Removing unreachable block (ram,0x68185024) */

undefined4 FUN_68184f76(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  undefined4 uVar5;
  int extraout_r3;
  uint uVar6;
  int unaff_r4;
  undefined1 *puVar7;
  uint uVar8;
  int *piVar9;
  char in_NG;
  bool in_ZR;
  char in_OV;
  int *piStack00000164;
  undefined4 uStack00000174;
  undefined4 *in_stack_0000018c;
  int *in_stack_000001a0;
  ushort in_stack_000001ec;
  undefined4 uStack_e0;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar7 = &stack0x000001dc;
  piStack00000164 = in_stack_000001a0;
  uStack00000174 = 0x68185214;
  *(short *)(in_stack_0000018c + 7) = (short)puVar7;
  *(undefined2 *)(in_stack_0000018c + 3) = 0x5214;
  *(short *)(in_stack_0000018c + 5) = (short)&uStack_18 + 0x1e0;
  *(short *)(in_stack_0000018c + 0xb) = (short)&uStack_18 + 0x1e8;
  uVar6 = 0x6818520c;
  *in_stack_0000018c = 0x6818520c;
  in_stack_0000018c[1] = unaff_r4;
  in_stack_0000018c[2] = puVar7;
  in_stack_0000018c[3] = (uint)in_stack_000001ec;
  iVar2 = *in_stack_000001a0;
  iVar3 = in_stack_000001a0[1];
  iVar4 = in_stack_000001a0[2];
  uVar8 = in_stack_000001a0[3];
  piVar9 = (int *)in_stack_000001a0[4];
  uStack_18 = param_1;
  uStack_14 = param_4;
  if (!in_ZR && in_NG == in_OV) goto LAB_68184f50;
  while (iVar2 = func_0x67c85b4c(iVar2,iVar3), in_NG == '\0') {
    iVar2 = iVar2 + 0x29;
    puVar7 = (undefined1 *)(uint)*(ushort *)(extraout_r2 + 0x58595c5e);
    iVar4 = *(int *)(unaff_r4 + 4);
    puVar7[9] = (char)*(ushort *)(extraout_r2 + 0x58595c5e);
    bVar1 = *(byte *)((int)piVar9 * 0x800 + 0x15);
    uVar8 = (uint)bVar1;
    uVar6 = (uint)*(byte *)((int)piVar9 * 0x800 + 5);
    *(byte *)(uVar8 + 0x11) = bVar1;
    iVar3 = *(int *)(uVar8 + 0x54);
LAB_68184f50:
    *(int *)(puVar7 + 0x74) = iVar4;
    *(int *)(unaff_r4 + 0x24) = unaff_r4;
    uVar5 = *(undefined4 *)(puVar7 + uVar6);
    *(char *)(iVar4 + iVar3) = (char)puVar7;
    *(short *)(iVar4 + iVar3) = (short)uVar5;
    piVar9 = (int *)(iVar2 * -0xd11161d);
    iVar3 = iVar3 + -0x3e;
    unaff_r4 = 0;
    in_NG = '\0';
  }
  *piVar9 = iVar2;
  piVar9[1] = extraout_r2;
  piVar9[2] = extraout_r3;
  piVar9[3] = uVar8;
  piVar9[4] = (int)piVar9;
  return uStack_e0;
}

