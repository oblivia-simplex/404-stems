// FUN_6802f600 @ 0x6802f600 (744 bytes)

/* WARNING: Possible PIC construction at 0x6802f618: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x6802f61c) */
/* WARNING: Removing unreachable block (ram,0x6802f636) */
/* WARNING: Removing unreachable block (ram,0x6802f638) */

void FUN_6802f600(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_233 [255];
  char acStack_134 [256];
  int iStack_34;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  func_0x6808a8a0(0,0);
                    /* "-\|/%d. EMS MODE%c" */
  iStack_c = *(int *)(param_1 + 0x18);
  iStack_10 = (int)s______d__EMS_MODE_c_6802f640[*(int *)(param_1 + 0x24)];
  iStack_14 = iStack_c + 1;
  puVar7 = auStack_233;
  iStack_34 = param_1;
  thunk_EXT_FUN_0000e644(puVar7,s______d__EMS_MODE_c_6802f640 + 4,&iStack_14,iStack_c,&iStack_14);
  iVar3 = iRam80591d24;
LAB_680808d0:
  do {
    iVar5 = 0;
    puVar8 = puVar7;
    do {
      cVar2 = puVar7[iVar5];
      if (cVar2 == '\0') {
LAB_68080b2e:
        acStack_134[iVar5] = '\0';
        FUN_681431e0(iVar3,iRam80591d28,acStack_134);
        return;
      }
      if (cVar2 == '\n') {
        puVar7 = puVar8 + 1;
LAB_68080ad4:
        acStack_134[iVar5] = '\0';
        FUN_681431e0(iVar3,iRam80591d28,acStack_134);
        iRam80591d28 = iRam80591d28 + 1;
        iRam80591d24 = 0;
        iVar3 = 0;
        goto LAB_680808d0;
      }
      acStack_134[iVar5] = cVar2;
      iVar6 = iVar3 + iVar5;
      cVar2 = puVar7[iVar5 + 1];
      iRam80591d24 = iVar6 + 1;
      if (cVar2 == '\0') {
        iVar5 = iVar5 + 1;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar7 = puVar8 + 2;
        iVar5 = iVar5 + 1;
        goto LAB_68080ad4;
      }
      cVar1 = puVar7[iVar5 + 2];
      acStack_134[iVar5 + 1] = cVar2;
      iRam80591d24 = iVar6 + 2;
      if (cVar1 == '\0') {
        iVar5 = iVar5 + 2;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar7 = puVar8 + 3;
        iVar5 = iVar5 + 2;
        goto LAB_68080ad4;
      }
      cVar2 = puVar7[iVar5 + 3];
      acStack_134[iVar5 + 2] = cVar1;
      iRam80591d24 = iVar6 + 3;
      if (cVar2 == '\0') {
        iVar5 = iVar5 + 3;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar7 = puVar8 + 4;
        iVar5 = iVar5 + 3;
        goto LAB_68080ad4;
      }
      cVar1 = puVar7[iVar5 + 4];
      acStack_134[iVar5 + 3] = cVar2;
      iRam80591d24 = iVar6 + 4;
      if (cVar1 == '\0') {
        iVar5 = iVar5 + 4;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar7 = puVar8 + 5;
        iVar5 = iVar5 + 4;
        goto LAB_68080ad4;
      }
      cVar2 = puVar7[iVar5 + 5];
      acStack_134[iVar5 + 4] = cVar1;
      iRam80591d24 = iVar6 + 5;
      if (cVar2 == '\0') {
        iVar5 = iVar5 + 5;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar7 = puVar8 + 6;
        iVar5 = iVar5 + 5;
        goto LAB_68080ad4;
      }
      cVar1 = puVar7[iVar5 + 6];
      acStack_134[iVar5 + 5] = cVar2;
      iRam80591d24 = iVar6 + 6;
      if (cVar1 == '\0') {
        iVar5 = iVar5 + 6;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar7 = puVar8 + 7;
        iVar5 = iVar5 + 6;
        goto LAB_68080ad4;
      }
      cVar2 = puVar7[iVar5 + 7];
      acStack_134[iVar5 + 6] = cVar1;
      iRam80591d24 = iVar6 + 7;
      if (cVar2 == '\0') {
        iVar5 = iVar5 + 7;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar7 = puVar8 + 8;
        iVar5 = iVar5 + 7;
        goto LAB_68080ad4;
      }
      cVar1 = puVar7[iVar5 + 8];
      acStack_134[iVar5 + 7] = cVar2;
      iRam80591d24 = iVar6 + 8;
      if (cVar1 == '\0') {
        iVar5 = iVar5 + 8;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar7 = puVar8 + 9;
        iVar5 = iVar5 + 8;
        goto LAB_68080ad4;
      }
      cVar2 = puVar7[iVar5 + 9];
      acStack_134[iVar5 + 8] = cVar1;
      iRam80591d24 = iVar6 + 9;
      if (cVar2 == '\0') {
        iVar5 = iVar5 + 9;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar7 = puVar8 + 10;
        iVar5 = iVar5 + 9;
        goto LAB_68080ad4;
      }
      cVar1 = puVar7[iVar5 + 10];
      acStack_134[iVar5 + 9] = cVar2;
      iRam80591d24 = iVar6 + 10;
      if (cVar1 == '\0') {
        iVar5 = iVar5 + 10;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar7 = puVar8 + 0xb;
        iVar5 = iVar5 + 10;
        goto LAB_68080ad4;
      }
      cVar2 = puVar7[iVar5 + 0xb];
      acStack_134[iVar5 + 10] = cVar1;
      iRam80591d24 = iVar6 + 0xb;
      if (cVar2 == '\0') {
        iVar5 = iVar5 + 0xb;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar7 = puVar8 + 0xc;
        iVar5 = iVar5 + 0xb;
        goto LAB_68080ad4;
      }
      cVar1 = puVar7[iVar5 + 0xc];
      acStack_134[iVar5 + 0xb] = cVar2;
      iRam80591d24 = iVar6 + 0xc;
      if (cVar1 == '\0') {
        iVar5 = iVar5 + 0xc;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar7 = puVar8 + 0xd;
        iVar5 = iVar5 + 0xc;
        goto LAB_68080ad4;
      }
      cVar2 = puVar7[iVar5 + 0xd];
      acStack_134[iVar5 + 0xc] = cVar1;
      iRam80591d24 = iVar6 + 0xd;
      if (cVar2 == '\0') {
        iVar5 = iVar5 + 0xd;
        goto LAB_68080b2e;
      }
      if (cVar2 == '\n') {
        puVar7 = puVar8 + 0xe;
        iVar5 = iVar5 + 0xd;
        goto LAB_68080ad4;
      }
      cVar1 = puVar7[iVar5 + 0xe];
      acStack_134[iVar5 + 0xd] = cVar2;
      iRam80591d24 = iVar6 + 0xe;
      if (cVar1 == '\0') {
        iVar5 = iVar5 + 0xe;
        goto LAB_68080b2e;
      }
      if (cVar1 == '\n') {
        puVar7 = puVar7 + iVar5 + 0xf;
        iVar5 = iVar5 + 0xe;
        goto LAB_68080ad4;
      }
      cVar2 = puVar7[iVar5 + 0xf];
      acStack_134[iVar5 + 0xe] = cVar1;
      iRam80591d24 = iVar6 + 0xf;
      if (cVar2 == '\0') {
        iVar5 = iVar5 + 0xf;
        goto LAB_68080b2e;
      }
      puVar8 = puVar8 + 0x10;
      if (cVar2 == '\n') {
        iVar5 = iVar5 + 0xf;
        puVar7 = puVar8;
        goto LAB_68080ad4;
      }
      iVar4 = iVar5 + 0x10;
      acStack_134[iVar5 + 0xf] = cVar2;
      iRam80591d24 = iVar6 + 0x10;
      iVar5 = iVar4;
    } while (iVar4 != 0x100);
    iVar3 = iVar3 + 0x100;
    puVar7 = puVar7 + 0x100;
  } while( true );
}

