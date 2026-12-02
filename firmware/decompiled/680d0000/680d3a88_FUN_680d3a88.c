// FUN_680d3a88 @ 0x680d3a88 (178 bytes)

/* WARNING: Possible PIC construction at 0x680d3ab6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x680d3ad0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x680d3aea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x680d3b04: Changing call to branch */
/* WARNING: Possible PIC construction at 0x680d3b20: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x680d3b08) */
/* WARNING: Removing unreachable block (ram,0x680d3aee) */
/* WARNING: Removing unreachable block (ram,0x680d3ad4) */
/* WARNING: Removing unreachable block (ram,0x680d3aba) */
/* WARNING: Removing unreachable block (ram,0x680d3b24) */

void FUN_680d3a88(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_23b [255];
  char acStack_13c [256];
  int iStack_3c;
  undefined4 uStack_38;
  
  FUN_6808a878();
  func_0x6808a8a0(0,0);
  func_0x6808a8a0(0,0);
  uVar4 = func_0x6802f9f8(*(undefined1 *)(param_1 + 8));
  func_0x680524b8(*(undefined1 *)(param_1 + 0x15));
  puVar8 = auStack_23b;
  iStack_3c = param_1;
  uStack_38 = uVar4;
  thunk_EXT_FUN_0000e644(puVar8,s_1_VBs__s_2_I2B__s_680d3b3c);
                    /* "1.VBs:%s 2.I2B:%s" */
  iVar3 = iRam80591d24;
LAB_680808d0:
  do {
    iVar6 = 0;
    puVar9 = puVar8;
    do {
      cVar2 = puVar8[iVar6];
      if (cVar2 == '\0') {
LAB_68080b2e:
        acStack_13c[iVar6] = '\0';
        FUN_681431e0(iVar3,iRam80591d28,acStack_13c);
        return;
      }
      if (cVar2 == '\n') {
        puVar8 = puVar9 + 1;
LAB_68080ad4:
        acStack_13c[iVar6] = '\0';
        FUN_681431e0(iVar3,iRam80591d28,acStack_13c);
        iRam80591d28 = iRam80591d28 + 1;
        iRam80591d24 = 0;
        iVar3 = 0;
        goto LAB_680808d0;
      }
      acStack_13c[iVar6] = cVar2;
      iVar7 = iVar3 + iVar6;
      cVar2 = puVar8[iVar6 + 1];
      iRam80591d24 = iVar7 + 1;
      if (cVar2 == '\0') {
        iVar6 = iVar6 + 1;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar8 = puVar9 + 2;
        iVar6 = iVar6 + 1;
        goto LAB_68080ad4;
      }
      cVar1 = puVar8[iVar6 + 2];
      acStack_13c[iVar6 + 1] = cVar2;
      iRam80591d24 = iVar7 + 2;
      if (cVar1 == '\0') {
        iVar6 = iVar6 + 2;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar8 = puVar9 + 3;
        iVar6 = iVar6 + 2;
        goto LAB_68080ad4;
      }
      cVar2 = puVar8[iVar6 + 3];
      acStack_13c[iVar6 + 2] = cVar1;
      iRam80591d24 = iVar7 + 3;
      if (cVar2 == '\0') {
        iVar6 = iVar6 + 3;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar8 = puVar9 + 4;
        iVar6 = iVar6 + 3;
        goto LAB_68080ad4;
      }
      cVar1 = puVar8[iVar6 + 4];
      acStack_13c[iVar6 + 3] = cVar2;
      iRam80591d24 = iVar7 + 4;
      if (cVar1 == '\0') {
        iVar6 = iVar6 + 4;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar8 = puVar9 + 5;
        iVar6 = iVar6 + 4;
        goto LAB_68080ad4;
      }
      cVar2 = puVar8[iVar6 + 5];
      acStack_13c[iVar6 + 4] = cVar1;
      iRam80591d24 = iVar7 + 5;
      if (cVar2 == '\0') {
        iVar6 = iVar6 + 5;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar8 = puVar9 + 6;
        iVar6 = iVar6 + 5;
        goto LAB_68080ad4;
      }
      cVar1 = puVar8[iVar6 + 6];
      acStack_13c[iVar6 + 5] = cVar2;
      iRam80591d24 = iVar7 + 6;
      if (cVar1 == '\0') {
        iVar6 = iVar6 + 6;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar8 = puVar9 + 7;
        iVar6 = iVar6 + 6;
        goto LAB_68080ad4;
      }
      cVar2 = puVar8[iVar6 + 7];
      acStack_13c[iVar6 + 6] = cVar1;
      iRam80591d24 = iVar7 + 7;
      if (cVar2 == '\0') {
        iVar6 = iVar6 + 7;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar8 = puVar9 + 8;
        iVar6 = iVar6 + 7;
        goto LAB_68080ad4;
      }
      cVar1 = puVar8[iVar6 + 8];
      acStack_13c[iVar6 + 7] = cVar2;
      iRam80591d24 = iVar7 + 8;
      if (cVar1 == '\0') {
        iVar6 = iVar6 + 8;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar8 = puVar9 + 9;
        iVar6 = iVar6 + 8;
        goto LAB_68080ad4;
      }
      cVar2 = puVar8[iVar6 + 9];
      acStack_13c[iVar6 + 8] = cVar1;
      iRam80591d24 = iVar7 + 9;
      if (cVar2 == '\0') {
        iVar6 = iVar6 + 9;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar8 = puVar9 + 10;
        iVar6 = iVar6 + 9;
        goto LAB_68080ad4;
      }
      cVar1 = puVar8[iVar6 + 10];
      acStack_13c[iVar6 + 9] = cVar2;
      iRam80591d24 = iVar7 + 10;
      if (cVar1 == '\0') {
        iVar6 = iVar6 + 10;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar8 = puVar9 + 0xb;
        iVar6 = iVar6 + 10;
        goto LAB_68080ad4;
      }
      cVar2 = puVar8[iVar6 + 0xb];
      acStack_13c[iVar6 + 10] = cVar1;
      iRam80591d24 = iVar7 + 0xb;
      if (cVar2 == '\0') {
        iVar6 = iVar6 + 0xb;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar8 = puVar9 + 0xc;
        iVar6 = iVar6 + 0xb;
        goto LAB_68080ad4;
      }
      cVar1 = puVar8[iVar6 + 0xc];
      acStack_13c[iVar6 + 0xb] = cVar2;
      iRam80591d24 = iVar7 + 0xc;
      if (cVar1 == '\0') {
        iVar6 = iVar6 + 0xc;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar8 = puVar9 + 0xd;
        iVar6 = iVar6 + 0xc;
        goto LAB_68080ad4;
      }
      cVar2 = puVar8[iVar6 + 0xd];
      acStack_13c[iVar6 + 0xc] = cVar1;
      iRam80591d24 = iVar7 + 0xd;
      if (cVar2 == '\0') {
        iVar6 = iVar6 + 0xd;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar8 = puVar9 + 0xe;
        iVar6 = iVar6 + 0xd;
        goto LAB_68080ad4;
      }
      cVar1 = puVar8[iVar6 + 0xe];
      acStack_13c[iVar6 + 0xd] = cVar2;
      iRam80591d24 = iVar7 + 0xe;
      if (cVar1 == '\0') {
        iVar6 = iVar6 + 0xe;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar8 = puVar8 + iVar6 + 0xf;
        iVar6 = iVar6 + 0xe;
        goto LAB_68080ad4;
      }
      cVar2 = puVar8[iVar6 + 0xf];
      acStack_13c[iVar6 + 0xe] = cVar1;
      iRam80591d24 = iVar7 + 0xf;
      if (cVar2 == '\0') {
        iVar6 = iVar6 + 0xf;
        goto LAB_68080b2e;
      }
      puVar9 = puVar9 + 0x10;
      if (cVar2 == '\n') {
        iVar6 = iVar6 + 0xf;
        puVar8 = puVar9;
        goto LAB_68080ad4;
      }
      iVar5 = iVar6 + 0x10;
      acStack_13c[iVar6 + 0xf] = cVar2;
      iRam80591d24 = iVar7 + 0x10;
      iVar6 = iVar5;
    } while (iVar5 != 0x100);
    iVar3 = iVar3 + 0x100;
    puVar8 = puVar8 + 0x100;
  } while( true );
}

