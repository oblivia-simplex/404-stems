// FUN_680d3d40 @ 0x680d3d40 (22 bytes)

/* WARNING: Possible PIC construction at 0x680d3e56: Changing call to branch */
/* WARNING: Possible PIC construction at 0x680d3e1e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x680d3db6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x680d3dd4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x680d3d7a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x680d3dd8) */
/* WARNING: Removing unreachable block (ram,0x680d3ea0) */
/* WARNING: Removing unreachable block (ram,0x680d3f2c) */
/* WARNING: Removing unreachable block (ram,0x680d3f50) */
/* WARNING: Removing unreachable block (ram,0x680d3f62) */
/* WARNING: Removing unreachable block (ram,0x680d3f64) */
/* WARNING: Removing unreachable block (ram,0x680d3f30) */
/* WARNING: Removing unreachable block (ram,0x680d3f36) */
/* WARNING: Removing unreachable block (ram,0x680d3f48) */
/* WARNING: Removing unreachable block (ram,0x680d3f4a) */
/* WARNING: Removing unreachable block (ram,0x680d3f34) */
/* WARNING: Removing unreachable block (ram,0x680d3ea8) */
/* WARNING: Removing unreachable block (ram,0x680d3de8) */
/* WARNING: Removing unreachable block (ram,0x680d3eb4) */
/* WARNING: Removing unreachable block (ram,0x680d3df6) */
/* WARNING: Removing unreachable block (ram,0x680d3eda) */
/* WARNING: Removing unreachable block (ram,0x680d3eee) */
/* WARNING: Removing unreachable block (ram,0x680d3ef0) */
/* WARNING: Removing unreachable block (ram,0x680d3f0c) */
/* WARNING: Removing unreachable block (ram,0x680d3ef4) */
/* WARNING: Removing unreachable block (ram,0x680d3f1c) */
/* WARNING: Removing unreachable block (ram,0x680d3dba) */
/* WARNING: Removing unreachable block (ram,0x680d3e22) */
/* WARNING: Removing unreachable block (ram,0x680d3e80) */
/* WARNING: Removing unreachable block (ram,0x680d3e2a) */
/* WARNING: Removing unreachable block (ram,0x680d3e5a) */
/* WARNING: Removing unreachable block (ram,0x680d3e90) */
/* WARNING: Removing unreachable block (ram,0x680d3e62) */
/* WARNING: Removing unreachable block (ram,0x680d3e6e) */
/* WARNING: Removing unreachable block (ram,0x680d3d7e) */

void FUN_680d3d40(uint param_1,undefined1 *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint unaff_r6;
  undefined1 *puVar8;
  undefined1 auStack_23b [255];
  char acStack_13c [256];
  undefined1 *puStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  switch(*param_2) {
  case 0x81:
    param_2 = (undefined1 *)(uint)(byte)param_2[1];
    func_0x6808a8a0(1,1);
    break;
  case 0x82:
    unaff_r6 = (uint)(byte)param_2[1];
    func_0x6808a8a0(1,1);
    break;
  default:
    return;
  case 0x84:
    param_1 = (uint)(byte)param_2[1];
    param_2 = (undefined1 *)(int)(char)param_2[3];
    func_0x6808a8a0(3,1);
    break;
  case 0x8a:
    param_1 = (uint)(byte)param_2[1];
    param_2 = (undefined1 *)(int)*(short *)(param_2 + 2);
    func_0x6808a8a0(2,1);
  }
  puVar7 = auStack_23b;
  puStack_3c = param_2;
  uStack_38 = param_1;
  uStack_34 = unaff_r6;
  thunk_EXT_FUN_0000e644(puVar7,s__80241772);
  iVar3 = iRam80591d24;
LAB_680808d0:
  do {
    iVar5 = 0;
    puVar8 = puVar7;
    do {
      cVar2 = puVar7[iVar5];
      if (cVar2 == '\0') {
LAB_68080b2e:
        acStack_13c[iVar5] = '\0';
        FUN_681431e0(iVar3,iRam80591d28,acStack_13c);
        return;
      }
      if (cVar2 == '\n') {
        puVar7 = puVar8 + 1;
LAB_68080ad4:
        acStack_13c[iVar5] = '\0';
        FUN_681431e0(iVar3,iRam80591d28,acStack_13c);
        iRam80591d28 = iRam80591d28 + 1;
        iRam80591d24 = 0;
        iVar3 = 0;
        goto LAB_680808d0;
      }
      acStack_13c[iVar5] = cVar2;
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
      acStack_13c[iVar5 + 1] = cVar2;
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
      acStack_13c[iVar5 + 2] = cVar1;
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
      acStack_13c[iVar5 + 3] = cVar2;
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
      acStack_13c[iVar5 + 4] = cVar1;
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
      acStack_13c[iVar5 + 5] = cVar2;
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
      acStack_13c[iVar5 + 6] = cVar1;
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
      acStack_13c[iVar5 + 7] = cVar2;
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
      acStack_13c[iVar5 + 8] = cVar1;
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
      acStack_13c[iVar5 + 9] = cVar2;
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
      acStack_13c[iVar5 + 10] = cVar1;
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
      acStack_13c[iVar5 + 0xb] = cVar2;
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
      acStack_13c[iVar5 + 0xc] = cVar1;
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
      acStack_13c[iVar5 + 0xd] = cVar2;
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
      acStack_13c[iVar5 + 0xe] = cVar1;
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
      acStack_13c[iVar5 + 0xf] = cVar2;
      iRam80591d24 = iVar6 + 0x10;
      iVar5 = iVar4;
    } while (iVar4 != 0x100);
    iVar3 = iVar3 + 0x100;
    puVar7 = puVar7 + 0x100;
  } while( true );
}

