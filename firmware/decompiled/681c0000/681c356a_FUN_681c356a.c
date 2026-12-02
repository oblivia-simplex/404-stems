// FUN_681c356a @ 0x681c356a (212 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x681c35c2) */
/* WARNING: Removing unreachable block (ram,0x681c363c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681c356a(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r6;
  int iVar7;
  uint uVar8;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr12;
  undefined4 in_cr14;
  
  uVar1 = _DAT_681c3918;
  if ((int)&stack0x000000cc < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar5 = unaff_r6 + param_2;
  iVar3 = coprocessor_movefromRt(0xf,5,1,in_cr14,in_cr12);
  if (SCARRY4(unaff_r6,param_2)) {
    uVar8 = (uint)*(ushort *)(unaff_r4 + 0x22);
    *param_3 = param_2;
    param_3[1] = (int)param_3;
    param_3[2] = iVar3;
    param_3[3] = unaff_r4;
    param_3[4] = unaff_r6;
    param_3[5] = uVar8;
    puVar4 = (undefined4 *)(iVar5 + -0xe);
    if (SBORROW4(uVar8 - 0x2d,0x77)) {
      if (param_3 < (int *)0xfffffffa) {
        *puVar4 = uVar1;
        *(int *)(iVar5 + -10) = param_2;
        *(int *)(iVar5 + -6) = (int)param_3 + 6;
        *(int *)(iVar5 + -2) = iVar3;
        *(int *)(iVar5 + 2) = unaff_r4 + -0xb5;
        *(undefined4 **)(iVar5 + 6) = puVar4;
        *(int *)(iVar5 + 10) = unaff_r6;
        if (SCARRY4((int)param_3,6)) {
          coprocessor_load(5,in_cr0,unaff_lr + -0x3ac);
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(int *)(param_2 + 0x3c) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar2 = (uint)*(short *)(unaff_r6 + (uVar8 - 0xa4));
    iVar3 = uVar8 - 0x11a;
    while (iVar7 = iVar3, 0x74 < iVar7) {
      uVar2 = uVar2 - 0x5d;
      if (-1 < (int)(iVar7 - 0x179U)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar3 = iVar7 + -0x1fa;
      if (0x80 < iVar7 - 0x179U && iVar7 + -0x1fa != 0) {
        *(undefined1 *)(iVar7 + -0x1f2) = 0xa4;
        uVar1 = *puVar4;
        uVar6 = *(undefined4 *)(iVar5 + -2);
        uRam681c37d8 = *(uint *)(iVar5 + -6) ^ 0x681c37a4;
        *(undefined4 *)((uVar2 | 0x7f) + 0x188) = uVar1;
        iVar3 = (int)(char)uVar1;
        if (0x7f < iVar3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(char *)(unaff_r4 + -1) = (char)uVar6;
        if (SBORROW4(iVar3,0x7f)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
                    /* WARNING: Does not return */
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

