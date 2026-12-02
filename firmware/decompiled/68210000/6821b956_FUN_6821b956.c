// FUN_6821b956 @ 0x6821b956 (3508 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6821b956(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 extraout_r2;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 *extraout_r3;
  undefined4 *extraout_r3_00;
  int *piVar10;
  undefined1 *puVar11;
  undefined4 *unaff_r4;
  int iVar12;
  undefined1 *puVar13;
  int *unaff_r5;
  int iVar14;
  int unaff_r7;
  undefined1 *puVar15;
  uint *puVar16;
  uint *puVar17;
  char in_NG;
  char in_CY;
  bool bVar18;
  char in_OV;
  bool bVar19;
  uint *puVar20;
  undefined4 *puVar21;
  undefined1 in_q7 [16];
  undefined1 in_q10 [16];
  undefined8 uVar22;
  undefined4 in_stack_00000038;
  undefined2 in_stack_00000054;
  undefined2 in_stack_00000070;
  undefined2 in_stack_0000008c;
  undefined2 in_stack_000000a8;
  undefined4 in_stack_000000b0;
  undefined2 in_stack_000000c4;
  undefined4 in_stack_000000e0;
  undefined2 in_stack_000000fc;
  undefined2 in_stack_00000118;
  undefined4 in_stack_0000011c;
  undefined2 in_stack_00000134;
  undefined2 in_stack_00000150;
  undefined2 in_stack_0000016c;
  undefined4 in_stack_00000188;
  undefined2 in_stack_000001a4;
  undefined2 in_stack_000001c0;
  undefined2 in_stack_000001dc;
  undefined2 in_stack_00000230;
  undefined2 in_stack_000002d8;
  int in_stack_00000364;
  undefined2 in_stack_00000380;
  undefined1 auStack_104 [12];
  undefined1 auStack_f8 [204];
  int iStack_28;
  uint uStack_24;
  
  puVar8 = (undefined4 *)
           ((int)param_1 << 0x18 | ((uint)param_1 >> 8 & 0xff) << 0x10 |
            ((uint)param_1 >> 0x10 & 0xff) << 8 | (uint)param_1 >> 0x18);
  *param_1 = param_4;
  param_1[1] = unaff_r4;
  param_1[2] = unaff_r5;
  puVar21 = param_1 + 3;
  param_1[0x17] = puVar8;
  puVar9 = (undefined4 *)*puVar8;
  iVar14 = puVar8[1];
  uStack_24 = *(uint *)puVar8[2];
  if (in_NG == '\0') {
    iVar12 = (int)puVar21 >> 0x20;
    *puVar9 = puVar21;
    puVar9[1] = uStack_24;
    puVar9[2] = iVar12;
    puVar9[3] = unaff_r5;
    puVar9[4] = iVar14;
    puVar9[5] = in_stack_00000364;
    puVar8 = puVar9 + 6;
    uVar22 = CONCAT44(uStack_24,0x6821ba2c);
    piVar10 = &iStack_28;
    iStack_28 = 0x6821ba2c;
    iVar7 = iStack_28;
                    /* WARNING: Read-only address (ram,0x6821ba2c) is written */
    software_bkpt(0xa2);
    VectorCompareEqual(in_q10,in_q7,1);
    FUN_6821ba46 = (char)((int)puVar21 >> 0x1f);
    iRam6821ba2c = iVar12;
    if (((int)puVar21 >> 0x1f & 1U) != 0) {
      *unaff_r5 = (int)&stack0x00000070;
      if (iVar12 != 0 && iVar12 < 0 == (bool)in_OV) {
        bVar1 = *(byte *)(*(byte *)(iVar12 + 0x12) + 0x1d);
        *(undefined2 *)((uStack_24 >> 0x18) + 0xe) = 0xba2c;
        *(ushort *)(bVar1 + 0x20) = (ushort)(byte)(uStack_24 >> 0x18);
        *(undefined2 *)(puVar9 + 0xf) = 0xba2c;
        iVar7 = puVar9[7];
        iVar12 = puVar9[8];
        *(short *)(iVar14 + 0x38) = (short)iVar7;
        uVar3 = *(ushort *)(iVar12 + 0x30);
        if (-1 < iVar7) {
          uVar5 = (uint)(unaff_r5 + 1) >> 0x1e;
          *(byte *)(iVar7 + 0x10) = (byte)((uint)(unaff_r5 + 1) >> 0x1e);
          *(int *)(iVar7 + 0x54) = iVar12;
          *(uint *)(unaff_r5[0x1a] + 0x60) = uVar5;
          *(char *)(uVar5 + 0x1e) = (char)uVar3;
          iVar14 = *(int *)(uint)uVar3;
          *(short *)(iVar14 + 4) = (short)iVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(short *)(iVar7 + 0x3d) = (short)iVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(short *)(in_stack_00000364 + 0xe) = (short)iVar14;
      uVar3 = *(ushort *)(uStack_24 + 0x1e);
      bVar18 = (short)uVar3 < 0;
      iVar14 = 0;
      bVar19 = true;
      piVar10 = (int *)&stack0xffffffe0;
      *(undefined2 *)(uVar3 + 0x20) = 0;
      _Reset = 0;
      _MasterStackPointer = puVar8;
      uVar22 = func_0x68c22aec((uint)uVar3,&stack0x00000030);
      *(undefined4 *)((int)uVar22 * 2) = 0;
      puVar8 = extraout_r3_00;
      iVar12 = iVar7;
      if (bVar18 && !bVar19) {
        iVar14 = (int)((longlong)uVar22 >> 0x30);
        *(undefined4 **)(iVar14 + 0x1c) = extraout_r3_00;
        piVar10 = (int *)((int)extraout_r3_00 >> 0x10);
        *piVar10 = iVar14;
        piVar10[1] = unaff_r7 >> 0x10;
        piVar10[2] = (int)piVar10;
        piVar10[3] = 0x6821ba2c;
        piVar10[4] = 0;
        piVar10[5] = iVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    iVar7 = (int)uVar22;
    uVar2 = *(undefined1 *)(iVar7 + iVar12);
    *(int *)(iVar12 + 0x14) = iVar7;
    *(undefined1 *)(iVar7 + 0x10) = uVar2;
    *(char *)((int)((ulonglong)uVar22 >> 0x20) + 0x16) = (char)iVar14;
    piVar10[0xc0] = (int)puVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x68c1e92e(puVar21,uStack_24,puVar8 + 3);
  uVar6 = *unaff_r4;
  if (in_CY != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *extraout_r3 = (short)unaff_r5;
  *extraout_r3 = extraout_r2;
  *extraout_r3 = extraout_r2;
  uVar4 = (undefined2)uVar6;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = (short)in_stack_00000038;
  *extraout_r3 = (short)in_stack_000000e0;
  *extraout_r3 = (short)in_stack_00000188;
  *extraout_r3 = in_stack_00000230;
  *extraout_r3 = in_stack_000002d8;
  *extraout_r3 = in_stack_00000380;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = uVar4;
  *extraout_r3 = 0x62b8;
  *extraout_r3 = 0x636c;
  *extraout_r3 = 0x6420;
  *extraout_r3 = 0x64d4;
  *extraout_r3 = 0x6588;
  *extraout_r3 = 0x663c;
  *extraout_r3 = 0x663c;
  *extraout_r3 = 0x663c;
  *extraout_r3 = 0x663c;
  *extraout_r3 = 0x663c;
  *extraout_r3 = 0x663c;
  *extraout_r3 = 0x6328;
  *extraout_r3 = 0x63dc;
  *extraout_r3 = 0x6490;
  *extraout_r3 = 0x6544;
  *extraout_r3 = 0x65f8;
  *extraout_r3 = 0x66ac;
                    /* WARNING: Read-only address (ram,0x681d6414) is written */
  uRam681d6414 = 0x6760;
                    /* WARNING: Read-only address (ram,0x681d64c8) is written */
  uRam681d64c8 = 0x6760;
                    /* WARNING: Read-only address (ram,0x681d657c) is written */
  uRam681d657c = 0x6760;
                    /* WARNING: Read-only address (ram,0x681d6630) is written */
  uRam681d6630 = 0x6760;
                    /* WARNING: Read-only address (ram,0x681d66e4) is written */
  uRam681d66e4 = 0x6760;
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
                    /* WARNING: Read-only address (ram,0x681d6798) is written */
  uRam681d6798 = 0x6760;
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
  uRam681d6760 = SUB42(&stack0x00000378,0);
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
                    /* WARNING: Read-only address (ram,0x681d6760) is written */
  puVar15 = auStack_f8;
  puVar20 = (uint *)auStack_f8;
  puVar16 = (uint *)auStack_f8;
  puVar17 = (uint *)auStack_f8;
  if ((((&stack0x00000378 == (undefined1 *)0x0) || (&stack0x00000378 != (undefined1 *)0x0)) &&
      ((puVar11 = &stack0x000003e4, &stack0x00000378 == (undefined1 *)0x0 ||
       (&stack0x00000378 == (undefined1 *)0x0)))) ||
     ((puVar11 = &stack0x00000378, &stack0x00000000 == (undefined1 *)0xfffffcc4 ||
      (puVar13 = &stack0x00000378, &stack0x00000378 != (undefined1 *)0x0)))) {
    puVar13 = (undefined1 *)((uint)&stack0x00000378 & 0xffff);
  }
  if (&stack0x00000378 == (undefined1 *)0x0) {
LAB_681d6df4:
    if (puVar13 == (undefined1 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar15 = auStack_104;
    puVar13 = &stack0x00000378;
LAB_681d6e0a:
    *(undefined1 **)(puVar15 + -4) = puVar13;
    *(undefined1 **)(puVar15 + -8) = puVar11;
    *(undefined1 **)(puVar15 + -0xc) = &stack0x00000378;
    *(undefined1 **)(puVar15 + -0x10) = &stack0x00000378;
    *(undefined1 **)(puVar15 + -0x14) = &stack0x00000378;
    *(undefined1 **)(puVar15 + -0x18) = &stack0x00000378;
    *(undefined1 **)(puVar15 + -0x1c) = &stack0x00000378;
    *(undefined1 **)(puVar15 + -0x20) = &stack0x00000378;
    puVar20 = (uint *)(puVar15 + -0x24);
    *puVar20 = (uint)&stack0x00000378;
    puVar13 = &stack0x00000378;
LAB_681d6e22:
    puVar20[-1] = (uint)&stack0x00000378;
    puVar20[-2] = (uint)&stack0x00000378;
    puVar20[-3] = (uint)&stack0x00000378;
    puVar20[-4] = (uint)&stack0x00000378;
    puVar20[-5] = (uint)&stack0x00000378;
    puVar20[-6] = (uint)&stack0x00000378;
    puVar20[-7] = (uint)puVar13;
    puVar20[-8] = (uint)puVar11;
    puVar20[-9] = (uint)&stack0x00000378;
    puVar20[-10] = (uint)&stack0x00000378;
    puVar16 = puVar20 + -0xb;
    *puVar16 = (uint)&stack0x00000378;
  }
  else {
    if (&stack0x00000378 == (undefined1 *)0x0) goto LAB_681d6e0a;
    if (&stack0x00000378 == (undefined1 *)0x0) goto LAB_681d6e22;
    if (&stack0x00000378 != (undefined1 *)0x0) {
      if (&stack0x00000378 == (undefined1 *)0x0) goto LAB_681d6e50;
      if (&stack0x00000378 == (undefined1 *)0x0) {
        uRam681d6414 = 0x6760;
        uRam681d64c8 = 0x6760;
        uRam681d657c = 0x6760;
        uRam681d6630 = 0x6760;
        uRam681d66e4 = 0x6760;
        uRam681d6798 = 0x6760;
        halt_baddata();
      }
      goto LAB_681d6df4;
    }
  }
  puVar16[-1] = (uint)&stack0x00000378;
  puVar16[-2] = (uint)&stack0x00000378;
  puVar16[-3] = (uint)puVar13;
  puVar16[-4] = (uint)puVar11;
  puVar16[-5] = (uint)&stack0x00000378;
  puVar16[-6] = (uint)&stack0x00000378;
  puVar16[-7] = (uint)&stack0x00000378;
  puVar16[-8] = 0x6821b969;
  puVar16[-9] = (uint)puVar13;
  puVar16[-10] = (uint)puVar11;
  puVar16[-0xb] = (uint)&stack0x00000378;
  puVar16[-0xc] = (uint)&stack0x00000378;
  puVar16[-0xd] = (uint)&stack0x00000378;
  puVar17 = puVar16 + -0xe;
  *puVar17 = (uint)&stack0x00000378;
LAB_681d6e50:
  puVar17[-1] = 0x6821b969;
  puVar17[-2] = (uint)&stack0x00000378;
  puVar17[-3] = (uint)&stack0x00000378;
  puVar17[-4] = 0x6821b969;
  puVar17[-5] = (uint)&stack0x00000378;
  puVar17[-6] = (uint)&stack0x00000378;
  puVar17[-7] = (uint)&stack0x00000378;
  puVar17[-8] = (uint)&stack0x00000378;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

