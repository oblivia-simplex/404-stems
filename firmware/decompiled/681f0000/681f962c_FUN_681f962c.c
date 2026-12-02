// FUN_681f962c @ 0x681f962c (186 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_681f962c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *unaff_r4;
  int iVar6;
  uint uVar7;
  uint unaff_r5;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 unaff_lr;
  char in_NG;
  char in_ZR;
  char in_OV;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(uint *)((int)register0x00000054 + -8) = unaff_r5;
    *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x10) = param_4;
    *(int *)((int)register0x00000054 + -0x14) = param_3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = param_2;
    *(int *)((int)register0x00000054 + -0x1c) = param_1;
    iVar11 = *(int *)(param_1 + 100);
    piVar2 = (int *)(int)(short)((ushort)((unaff_r5 & 0xff) << 8) | (ushort)(unaff_r5 >> 8) & 0xff);
    *piVar2 = param_1;
    piVar2[1] = (int)piVar2;
    piVar2[2] = piVar2[0x19];
    piVar2[3] = iVar11;
    iVar3 = *(int *)(param_3 + 100);
    uVar4 = *(uint *)(iVar3 + 4);
    iVar6 = *(int *)(iVar3 + 0xc);
    iVar8 = *(int *)(iVar3 + 0x10);
    iVar10 = *(int *)(uVar4 + 100);
    if (in_ZR != '\0') break;
    iVar3 = *(int *)(*(int *)(iVar3 + 8) + 0x60);
    param_2 = *(undefined4 *)(iVar8 + 0x60);
    param_4 = *(undefined4 *)(*(int *)(iVar8 + 0x60) + 0x60);
    param_1 = *(int *)(iVar3 + 0x60);
    unaff_r4 = (undefined1 *)((int)register0x00000054 + 0x39c);
    unaff_r5 = *(uint *)(iVar3 + 0x60);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x74);
    param_3 = *(int *)(param_1 + 100);
  }
  iVar5 = *(int *)(*(int *)(iVar3 + 8) + 100);
  if (in_NG == in_OV) {
    iRam0000009e = *(int *)(iVar6 + 100);
    *(int *)(iRam0000009e + 0x4c) = iRam0000009e;
    *(short *)(iVar10 + 8) = (short)iVar8;
    *(int *)(iVar3 + 0x60) = iRam0000009e;
    *(int *)(iVar11 + 0x5c) = iVar5;
    *(int *)(uVar4 + 0x4c) = iRam0000009e;
    iVar8 = _DAT_681f96c4;
    *(int *)(iVar5 + 0x4c) = iRam0000009e;
    *(int *)(iVar6 + 0x4c) = iRam0000009e;
    *(int *)(iVar8 + 0x4c) = iRam0000009e;
    iVar6 = iVar6 + iVar8;
    *(int *)(iVar10 + 0x4c) = iRam0000009e;
    iRam00000102 = iRam0000009e;
    *(int *)(iRam0000009e + 0x50) = iRam0000009e;
    *(int *)(iVar3 + 0x26) = iRam0000009e;
    *(int *)(uVar4 + 0x50) = iRam0000009e;
    *(int *)(iVar6 + 0x50) = iRam0000009e;
    *(int *)(uVar4 * 0x40 + 0x50) = iRam0000009e;
    uVar7 = (uVar4 & 0x3ffffff) >> 0x12;
    *(int *)(uVar7 + 0x50) = iRam0000009e;
    *(int *)(uVar7 + uVar4 * 0x40 + 0x50) = iRam0000009e;
    iVar8 = iRam0000009e + -0x8a;
    *(int *)(iRam0000009e + -0x36) = iVar8;
    *(int *)(iVar3 + 0x2a) = iVar8;
    *(int *)(uVar4 + 0x44) = iVar3 + -0x2a;
    *(int *)(uVar4 + 0x54) = iVar8;
    *(int *)(iVar6 + 0x54) = iVar8;
    *(int *)(*(int *)((int)register0x00000054 + 0x19c) + 0x54) = iVar8;
    return *(undefined8 *)((int)register0x00000054 + -0x1c);
  }
  iVar8 = *(int *)(iVar5 + 0x54) + 0x21;
  iVar3 = *(int *)(iVar6 + 0x54);
  iVar9 = uVar4 << 0x1f;
  iVar10 = *(int *)(iVar6 + 0x54);
  if (iVar9 != 0 && iVar9 < 0 == SCARRY4(*(int *)(iVar5 + 0x54),0x21)) {
    uVar1 = *(undefined4 *)(iVar10 + 0x54);
    *(int *)((int)register0x00000054 + -0x20) = iVar9;
    *(int *)((int)register0x00000054 + -0x24) = iVar10;
    *(int *)((int)register0x00000054 + -0x28) = iVar6;
    *(int *)((int)register0x00000054 + -0x2c) = iVar8;
    *(uint *)((int)register0x00000054 + -0x30) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar1;
    *(int *)((int)register0x00000054 + -0x38) = iVar3;
    *(int *)(iVar11 + 0x54) = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(iVar3 * 2) = iVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

