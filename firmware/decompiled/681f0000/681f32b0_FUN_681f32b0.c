// FUN_681f32b0 @ 0x681f32b0 (16564 bytes)

/* WARNING: Removing unreachable block (ram,0x681f3b9a) */
/* WARNING: Removing unreachable block (ram,0x681f3ba2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681f32b0(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *unaff_r5;
  undefined2 *unaff_r7;
  undefined8 in_d0;
  undefined8 unaff_d14;
  undefined2 *in_stack_00000218;
  
  puVar4 = (undefined2 *)((uint)param_1 & 0x810000);
  *(undefined1 *)(puVar4 + 2) = 0;
  if (puVar4 != (undefined2 *)0x0) {
    unaff_r5 = puVar4;
  }
  uRam00000012 = SUB42(unaff_r5,0);
  *puVar4 = uRam00000012;
  uVar2 = SUB42(unaff_r7,0);
  *param_1 = uVar2;
  uVar3 = SUB42(param_4,0);
  *param_4 = uVar3;
  uRam00000016 = SUB42(param_1,0);
  *param_1 = uRam00000016;
  *param_4 = uVar3;
  *unaff_r7 = uRam00000016;
  *unaff_r5 = uRam00000012;
  *unaff_r7 = uVar2;
  unaff_r7[1] = uVar3;
  unaff_r5[1] = uRam00000016;
  unaff_r7[1] = uRam00000012;
  *(undefined2 *)((int)unaff_r7 * 2 + 2) = uVar2;
  *(undefined2 *)((int)unaff_r7 * 4 + 2) = uRam00000012;
  param_4[1] = uVar2;
  param_1[1] = uVar3;
  *(undefined2 *)((int)unaff_r7 * 8 + 2) = uRam00000016;
  *(undefined2 *)((int)unaff_r7 * 8 + 6) = uVar3;
  param_1[3] = uRam00000016;
  param_4[3] = uRam00000012;
  *(undefined2 *)((int)param_4 * 2 + 6) = uVar2;
  *(undefined2 *)((int)unaff_r7 * 0x40 + 6) = uRam00000012;
  unaff_r7[3] = uVar2;
  unaff_r5[3] = uVar3;
  *(undefined2 *)((int)param_1 * 0x40 + 6) = uRam00000016;
  *(undefined2 *)((int)param_1 * 0x40 + 4) = uRam00000012;
  unaff_r5[2] = uVar2;
  unaff_r7[2] = uVar3;
  *(undefined2 *)((int)unaff_r7 * 4 + 4) = uRam00000016;
  *(undefined2 *)((int)unaff_r5 * 4 + 4) = uVar3;
  param_4[2] = uRam00000016;
  param_1[2] = uRam00000012;
  *(undefined2 *)((int)param_1 * 4 + 4) = uVar2;
  *(undefined2 *)((int)param_1 * 4 + 0xc) = uVar3;
  param_1[6] = uRam00000016;
  param_4[6] = uRam00000012;
  *(undefined2 *)((int)param_1 * 0x10 + 0xc) = uVar2;
  *(undefined2 *)((int)param_1 * 0x100 + 0xc) = uRam00000012;
  unaff_r7[6] = uVar2;
  unaff_r5[6] = uVar3;
  *(undefined2 *)((int)param_1 * 0x1000 + 0xc) = uRam00000016;
  *(undefined2 *)((int)param_1 * 0x1000 + 0xe) = uRam00000012;
  unaff_r5[7] = uVar2;
  unaff_r7[7] = uVar3;
  *(undefined2 *)((int)unaff_r7 * 0x80 + 0xe) = uRam00000016;
  *(undefined2 *)((int)unaff_r5 * 0x80 + 0xe) = uVar3;
  param_4[7] = uRam00000016;
  param_1[7] = uRam00000012;
  *(undefined2 *)((int)param_1 * 0x80 + 0xe) = uVar2;
  *(undefined2 *)((int)param_1 * 0x1000 + 10) = uRam00000012;
  param_1[5] = uVar2;
  param_4[5] = uVar3;
  *(undefined2 *)((int)param_1 * 0x20 + 10) = uRam00000016;
  *(undefined2 *)((int)param_4 * 0x20 + 10) = uVar3;
  unaff_r7[5] = uRam00000016;
  unaff_r5[5] = uRam00000012;
  *(undefined2 *)((int)unaff_r7 * 0x20 + 10) = uVar2;
  *(undefined2 *)((int)unaff_r7 * 0x20 + 8) = uVar3;
  unaff_r5[4] = uRam00000016;
  unaff_r7[4] = uRam00000012;
  *(undefined2 *)((int)unaff_r7 * 0x200 + 8) = uVar2;
  *(undefined2 *)((int)unaff_r7 * 0x2000 + 8) = uRam00000012;
  param_4[4] = uVar2;
  param_1[4] = uVar3;
  *(undefined2 *)((int)unaff_r7 * 0x20000 + 8) = uRam00000016;
  *(undefined2 *)((int)unaff_r7 * 0x20000 + 0x18) = uVar3;
  param_1[0xc] = uRam00000016;
  param_4[0xc] = uRam00000012;
  *(undefined2 *)((int)param_4 * 0x10 + 0x18) = uVar2;
  *(undefined2 *)((int)unaff_r7 * 0x20000000 + 0x18) = uRam00000012;
  unaff_r7[0xc] = uVar2;
  unaff_r5[0xc] = uVar3;
  *(undefined2 *)((int)param_1 * 0x1000000 + 0x18) = uRam00000016;
  *(undefined2 *)((int)param_1 * 0x1000000 + 0x1a) = uRam00000012;
  unaff_r5[0xd] = uVar2;
  unaff_r7[0xd] = uVar3;
  *(undefined2 *)((int)unaff_r7 * 0x2000 + 0x1a) = uRam00000016;
  *(undefined2 *)((int)unaff_r5 * 0x2000 + 0x1a) = uVar3;
  param_4[0xd] = uRam00000016;
  param_1[0xd] = uRam00000012;
  *(undefined2 *)((int)param_1 * 0x2000 + 0x1a) = uVar2;
  *(undefined2 *)((int)param_1 * 0x10000000 + 0x1e) = uRam00000012;
  param_1[0xf] = uVar2;
  param_4[0xf] = uVar3;
  *(undefined2 *)((int)param_1 * 0x8000 + 0x1e) = uRam00000016;
  *(undefined2 *)((int)param_4 * 0x8000 + 0x1e) = uVar3;
  unaff_r7[0xf] = uRam00000016;
  unaff_r5[0xf] = uRam00000012;
  *(undefined2 *)((int)unaff_r7 * 0x8000 + 0x1e) = uVar2;
  *(undefined2 *)((int)unaff_r7 * 0x8000 + 0x1c) = uVar3;
  unaff_r5[0xe] = uRam00000016;
  unaff_r7[0xe] = uRam00000012;
  *(undefined2 *)((int)unaff_r7 * 0x20000000 + 0x1c) = uVar2;
  param_4[0xe] = uVar2;
  param_1[0xe] = uVar3;
  _BusFault = uRam00000012;
  _Reserved1 = uRam00000016;
  param_1[10] = uVar2;
  param_4[10] = uVar3;
  *(undefined2 *)((int)param_1 * 0x400 + 0x14) = uRam00000016;
  *(undefined2 *)((int)param_4 * 0x400 + 0x14) = uVar3;
  unaff_r7[10] = uRam00000016;
  unaff_r5[10] = uRam00000012;
  *(undefined2 *)((int)unaff_r7 * 0x400 + 0x14) = uVar2;
  *(undefined2 *)((int)unaff_r7 * 0x400 + 0x16) = uVar3;
  unaff_r5[0xb] = uRam00000016;
  unaff_r7[0xb] = uRam00000012;
  *(undefined2 *)((int)unaff_r7 * 0x200000 + 0x16) = uVar2;
  param_4[0xb] = uVar2;
  param_1[0xb] = uVar3;
  iVar7 = (int)param_1 << 9;
  param_1[9] = uRam00000016;
  param_4[9] = uRam00000012;
  *(undefined2 *)((int)param_4 * 0x800 + 0x12) = uVar2;
  unaff_r7[9] = uVar2;
LAB_681f34b8:
  puVar4 = param_4;
  uVar2 = SUB42(puVar4,0);
  unaff_r5[9] = uVar2;
  uVar3 = SUB42(param_1,0);
  *(undefined2 *)(iVar7 * 0x200 + 0x12) = uVar3;
  *(short *)(iVar7 * 0x200 + 0x10) = (short)unaff_r5;
  unaff_r5[8] = (short)unaff_r7;
  unaff_r7[8] = uVar2;
  *(undefined2 *)((int)unaff_r7 * 0x100 + 0x10) = uVar3;
  *(undefined2 *)((int)unaff_r5 * 0x100 + 0x10) = uVar2;
  iVar7 = (int)puVar4 * 0x100;
  puVar4[8] = uVar3;
  iVar5 = (int)param_1 * 0x100;
  param_1[8] = (short)unaff_r5;
  *(short *)(iVar5 + 0x10) = (short)unaff_r7;
  param_4 = (undefined2 *)((int)puVar4 << 9);
  iVar6 = iVar5;
  do {
    unaff_r5 = (undefined2 *)(iVar6 * 2);
    while( true ) {
      unaff_r7 = (undefined2 *)((int)param_4 * 4);
      param_4 = (undefined2 *)((int)puVar4 * 0x200 + 0x22);
      *(undefined1 *)((iVar6 >> 4) + (int)unaff_r5) = 0;
      *(undefined1 *)(iVar7 + 0x1d) = 0;
      if (iVar5 != 0) {
        _MasterStackPointer = 0;
        (*(code *)0x800)(0x800,0x80,0x80,0x80);
        return;
      }
      param_1 = in_stack_00000218;
      if (param_4 == (undefined2 *)0x0 || (int)puVar4 * 0x200 < -0x22) goto LAB_681f34b8;
      VectorAdd(unaff_d14,in_d0,4,1);
      iVar6 = (int)unaff_r7 + 0x2f;
      if ((undefined2 *)0xffffffd0 < unaff_r7 && iVar6 != 0) break;
      if (((int)unaff_r7 < -0x2f) && (iVar6 == 0 || (int)unaff_r7 < -0x2f)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xdd,0x681f354a);
        (*pcVar1)();
      }
    }
  } while( true );
}

