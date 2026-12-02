// FUN_680e0b60 @ 0x680e0b60 (3358 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e0b60(int *param_1,undefined4 param_2,int param_3)

{
  undefined2 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  code *UNRECOVERED_JUMPTABLE_00;
  ushort uVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  undefined4 local_3c [5];
  undefined4 local_28;
  
  FUN_68083b58(0x82e024f4);
  *(undefined4 *)(param_3 + 0xc) = 0;
  switch(param_2) {
  case 1:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 3U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 8);
        goto LAB_680e17ee;
      }
    }
    break;
  case 2:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xc);
      goto LAB_680e1794;
    }
    break;
  case 3:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x10);
    goto LAB_680e17a6;
  case 4:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x14);
    goto LAB_680e17a6;
  case 5:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x18);
    goto LAB_680e17a6;
  case 6:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x1c);
    goto LAB_680e17a6;
  case 7:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x20);
      goto LAB_680e1794;
    }
    break;
  case 8:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (uVar6 < iVar16 + 2U) {
      uVar6 = 0;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x24);
    }
    else {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(byte *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x24);
    }
    goto LAB_680e1794;
  case 9:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x28);
    goto LAB_680e17a6;
  case 10:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x2c);
    goto LAB_680e17a6;
  case 0xb:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x30);
    goto LAB_680e17a6;
  case 0xc:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 2U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar6 = (uint)*(byte *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x34);
        goto LAB_680e17ee;
      }
    }
    break;
  case 0xd:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x38);
      goto LAB_680e1794;
    }
    break;
  case 0xe:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 2U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar17 = (ushort)*(byte *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
        uVar6 = FUN_68083bd0(param_3);
        iVar16 = *(int *)(param_3 + 0xc);
        if (iVar16 + 2U <= uVar6) {
          iVar7 = FUN_68083bb8(param_3);
          uVar6 = (uint)*(char *)(iVar7 + iVar16 + 1);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x3c);
          goto LAB_680e19aa;
        }
      }
    }
    break;
  case 0xf:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 2U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar6 = (uint)*(byte *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x40);
        goto LAB_680e17ee;
      }
    }
    break;
  case 0x10:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x44);
    goto LAB_680e17a6;
  case 0x11:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (uVar6 < iVar16 + 3U) {
        uVar9 = 0;
        uVar6 = 0;
      }
      else {
        iVar7 = FUN_68083bb8(param_3);
        iVar7 = iVar7 + iVar16;
        bVar2 = *(byte *)(iVar7 + 2);
        uVar6 = (uint)*(byte *)(iVar7 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        uVar9 = (uint)bVar2 << 8;
      }
      uVar6 = uVar6 | uVar9;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x48);
LAB_680e17ee:
                    /* WARNING: Could not recover jumptable at 0x680e17f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,uVar13,uVar6);
      return;
    }
    break;
  case 0x12:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 3U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar17 = *(ushort *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        uVar6 = FUN_68083bd0(param_3);
        iVar16 = *(int *)(param_3 + 0xc);
        if (iVar16 + 3U <= uVar6) {
          iVar7 = FUN_68083bb8(param_3);
          uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x4c);
          goto LAB_680e19aa;
        }
      }
    }
    break;
  case 0x13:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x50);
      goto LAB_680e1794;
    }
    break;
  case 0x14:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x54);
      goto LAB_680e1794;
    }
    break;
  case 0x15:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 3U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar17 = *(ushort *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        uVar6 = FUN_68083bd0(param_3);
        iVar16 = *(int *)(param_3 + 0xc);
        if (uVar6 < iVar16 + 3U) {
          uVar6 = 0;
        }
        else {
          iVar7 = FUN_68083bb8(param_3);
          uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x58);
        goto LAB_680e19aa;
      }
    }
    break;
  case 0x16:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 3U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x5c);
        goto LAB_680e17ee;
      }
    }
    break;
  case 0x17:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x60);
    goto LAB_680e17a6;
  case 0x18:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 100);
      goto LAB_680e1794;
    }
    break;
  case 0x19:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x68);
    goto LAB_680e17a6;
  case 0x1a:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x6c);
      goto LAB_680e1794;
    }
    break;
  case 0x1b:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x70);
    goto LAB_680e17a6;
  case 0x1c:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 2U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar3 = *(undefined1 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 3U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        uVar6 = FUN_68083bd0(param_3);
        iVar16 = *(int *)(param_3 + 0xc);
        if (iVar16 + 2U <= uVar6) {
          iVar7 = FUN_68083bb8(param_3);
          uVar4 = *(undefined1 *)(iVar7 + iVar16 + 1);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
          uVar6 = FUN_68083bd0(param_3);
          iVar16 = *(int *)(param_3 + 0xc);
          if (iVar16 + 5U <= uVar6) {
            iVar7 = FUN_68083bb8(param_3);
            uVar11 = *(undefined4 *)(iVar7 + iVar16 + 1);
            *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 4;
            uVar6 = FUN_68083bd0(param_3);
            iVar16 = *(int *)(param_3 + 0xc);
            if (iVar16 + 5U <= uVar6) {
              iVar7 = FUN_68083bb8(param_3);
              uVar12 = *(undefined4 *)(iVar7 + iVar16 + 1);
              *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 4;
              uVar6 = FUN_68083bd0(param_3);
              iVar16 = *(int *)(param_3 + 0xc);
              if (iVar16 + 5U <= uVar6) {
                iVar7 = FUN_68083bb8(param_3);
                uVar8 = *(undefined4 *)(iVar7 + iVar16 + 1);
                *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 4;
                (**(code **)(*param_1 + 0x74))(param_1,uVar3,uVar13,uVar4,uVar11,uVar12,uVar8);
                return;
              }
            }
          }
        }
      }
    }
    break;
  case 0x1d:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x78);
    goto LAB_680e17a6;
  case 0x1e:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x7c);
      goto LAB_680e1794;
    }
    break;
  case 0x1f:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x84);
      goto LAB_680e1794;
    }
    break;
  case 0x20:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x88);
      goto LAB_680e1794;
    }
    break;
  case 0x23:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xcc);
      goto LAB_680e1794;
    }
    break;
  case 0x24:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xd0);
    goto LAB_680e17a6;
  case 0x29:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 3U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar17 = *(ushort *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        uVar6 = FUN_68083bd0(param_3);
        iVar16 = *(int *)(param_3 + 0xc);
        if (iVar16 + 3U <= uVar6) {
          iVar7 = FUN_68083bb8(param_3);
          uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xd4);
          goto LAB_680e19aa;
        }
      }
    }
    break;
  case 0x2a:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 3U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar17 = *(ushort *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        uVar6 = FUN_68083bd0(param_3);
        iVar16 = *(int *)(param_3 + 0xc);
        if (iVar16 + 3U <= uVar6) {
          iVar7 = FUN_68083bb8(param_3);
          uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 200);
          goto LAB_680e19aa;
        }
      }
    }
    break;
  case 0x2b:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = thunk_FUN_680070e8(uVar13);
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x9c);
      goto LAB_680e17ee;
    }
    break;
  case 0x2c:
    uVar6 = FUN_68083bd0(param_3);
    if (*(int *)(param_3 + 0xc) + 3U <= uVar6) {
      FUN_68083bb8(param_3);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xa8);
      goto LAB_680e17a6;
    }
    break;
  case 0x2d:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 3U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar17 = *(ushort *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        uVar6 = FUN_68083bd0(param_3);
        iVar16 = *(int *)(param_3 + 0xc);
        if (uVar6 < iVar16 + 3U) {
          uVar6 = 0;
        }
        else {
          iVar7 = FUN_68083bb8(param_3);
          uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xb0);
        goto LAB_680e19aa;
      }
    }
    break;
  case 0x2e:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 3U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xac);
        goto LAB_680e17ee;
      }
    }
    break;
  case 0x2f:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar15 = *(int *)(param_3 + 0xc);
      if (uVar6 < iVar15 + 3U) {
        iVar15 = *param_1;
        uVar6 = 0;
      }
      else {
        iVar10 = FUN_68083bb8(param_3);
        uVar6 = (uint)*(ushort *)(iVar10 + iVar15 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        iVar15 = *param_1;
      }
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar15 + 0xb4);
      goto LAB_680e17ee;
    }
    break;
  case 0x30:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      puVar1 = (undefined2 *)(iVar7 + iVar16 + 1);
      uVar13 = *puVar1;
      uVar5 = *puVar1;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (uVar6 < iVar16 + 3U) {
        uVar14 = 0;
        uVar17 = 0;
      }
      else {
        iVar7 = FUN_68083bb8(param_3);
        iVar7 = iVar7 + iVar16;
        uVar17 = (ushort)*(byte *)(iVar7 + 1);
        uVar14 = (ushort)*(byte *)(iVar7 + 2) << 8;
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      }
      uVar6 = FUN_68083bd0(param_3);
      if (uVar6 < *(int *)(param_3 + 0xc) + 3U) {
        uVar17 = uVar17 | uVar14;
        uVar6 = 0;
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xb8);
        uVar13 = uVar5;
      }
      else {
        FUN_68083bb8(param_3);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        uVar17 = uVar17 | uVar14;
        uVar6 = 1;
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xb8);
      }
LAB_680e19aa:
                    /* WARNING: Could not recover jumptable at 0x680e19b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,uVar13,uVar17,uVar6);
      return;
    }
    break;
  case 0x31:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xbc);
      goto LAB_680e1794;
    }
    break;
  case 0x33:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 2U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(byte *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xc0);
      goto LAB_680e1794;
    }
    break;
  case 0x34:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 3U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar17 = *(ushort *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        uVar6 = FUN_68083bd0(param_3);
        iVar16 = *(int *)(param_3 + 0xc);
        if (uVar6 < iVar16 + 3U) {
          uVar6 = 0;
        }
        else {
          iVar7 = FUN_68083bb8(param_3);
          uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xc4);
        goto LAB_680e19aa;
      }
    }
    break;
  case 0x37:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar11 = FUN_680d0840(0x82e0d660,uVar13,local_3c,0x14);
      (**(code **)(*param_1 + 0xa0))(param_1,uVar13,uVar11,local_3c,0x14);
    }
    break;
  case 0x38:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar13 = *(undefined2 *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar6 = FUN_68083bd0(param_3);
      iVar16 = *(int *)(param_3 + 0xc);
      if (iVar16 + 3U <= uVar6) {
        iVar7 = FUN_68083bb8(param_3);
        uVar17 = *(ushort *)(iVar7 + iVar16 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        uVar6 = FUN_68083bd0(param_3);
        iVar16 = *(int *)(param_3 + 0xc);
        if (iVar16 + 3U <= uVar6) {
          iVar7 = FUN_68083bb8(param_3);
          uVar5 = *(undefined2 *)(iVar7 + iVar16 + 1);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
          uVar6 = FUN_680d0690(0x82e0d660,uVar13,uVar17,uVar5);
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0xa4);
          goto LAB_680e19aa;
        }
      }
    }
    break;
  case 0x7b:
    uVar9 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    uVar6 = iVar16 + 3;
    if (uVar6 <= uVar9) {
      iVar7 = FUN_68083bb8(param_3);
      iVar7 = iVar7 + iVar16;
      uVar6 = (uint)*(byte *)(iVar7 + 1);
      uVar9 = (uint)*(byte *)(iVar7 + 2);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
    }
    uVar6 = uVar6 | uVar9 << 8;
    if (uVar6 == 0) {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x8c);
      goto LAB_680e17a6;
    }
    uVar6 = uVar6 - 1;
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x94);
LAB_680e1794:
                    /* WARNING: Could not recover jumptable at 0x680e179c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,uVar6);
    return;
  case 0x7c:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x90);
LAB_680e17a6:
                    /* WARNING: Could not recover jumptable at 0x680e17ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1);
    return;
  case 0x7d:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 3U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      uVar6 = (uint)*(ushort *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x80);
      goto LAB_680e1794;
    }
    break;
  case 0x7e:
    uVar6 = FUN_68083bd0(param_3);
    iVar16 = *(int *)(param_3 + 0xc);
    if (iVar16 + 2U <= uVar6) {
      iVar7 = FUN_68083bb8(param_3);
      bVar2 = *(byte *)(iVar7 + iVar16 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      if ((bVar2 & 0xfe) == 0x66) {
        uVar6 = FUN_68083bd0(param_3);
        iVar16 = *(int *)(param_3 + 0xc);
        if (uVar6 < iVar16 + 2U) {
          uVar6 = 0;
        }
        else {
          iVar7 = FUN_68083bb8(param_3);
          uVar6 = (uint)*(byte *)(iVar7 + iVar16 + 1);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
        }
        if (_DAT_80592744 != uVar6) {
          FUN_680a2af0();
          _DAT_80592744 = uVar6;
        }
        uVar11 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
        local_3c[0] = prm_get(&DAT_82e009d0,0,0xffffffff);
        local_28 = prm_get(&DAT_82e009d0,1,0xffffffff);
        iVar16 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if (iVar16 != 0) {
          uVar12 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
          FUN_680963c8(uVar12,local_3c,&local_28);
        }
        iVar16 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
        if (iVar16 != 0) {
          uVar12 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
          FUN_680963c8(uVar12,local_3c,&local_28);
        }
        (**(code **)(*param_1 + 0x98))(param_1,uVar11,local_3c[0],local_28);
        FUN_68083b58(0x82e024f4);
        return;
      }
    }
  }
  return;
}

