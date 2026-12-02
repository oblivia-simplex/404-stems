// FUN_680e19b8 @ 0x680e19b8 (2682 bytes)

void FUN_680e19b8(int *param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined2 uVar6;
  ushort uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  code *UNRECOVERED_JUMPTABLE_00;
  
  FUN_68083b58(0x82e024f4);
  FUN_68150898(0x82e2cd08);
  *(undefined4 *)(param_3 + 0xc) = 0;
  switch(param_2) {
  case 1:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 3U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      uVar8 = *(undefined2 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar11 = FUN_68083bd0(param_3);
      iVar19 = *(int *)(param_3 + 0xc);
      if (iVar19 + 3U <= uVar11) {
        iVar12 = FUN_68083bb8(param_3);
        uVar7 = *(ushort *)(iVar12 + iVar19 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
        uVar11 = FUN_68083bd0(param_3);
        iVar19 = *(int *)(param_3 + 0xc);
        if (iVar19 + 5U <= uVar11) {
          piVar21 = (int *)(uint)uVar7;
          iVar12 = FUN_68083bb8(param_3);
          iVar18 = *param_1;
          piVar17 = *(int **)(iVar12 + iVar19 + 1);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 4;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0xd8);
LAB_680e2224:
                    /* WARNING: Could not recover jumptable at 0x680e222e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_00)(param_1,uVar8,piVar21,piVar17);
          return;
        }
      }
    }
    break;
  case 2:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 3U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = 0;
      uVar8 = *(undefined2 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      do {
        uVar11 = FUN_68083bd0(param_3);
        iVar19 = *(int *)(param_3 + 0xc);
        if (uVar11 < iVar19 + 2U) {
          if (iVar18 == 0) {
            return;
          }
          goto LAB_680e239a;
        }
        iVar12 = FUN_68083bb8(param_3);
        *(undefined1 *)(iVar18 + -0x7fa6e7c0) = *(undefined1 *)(iVar12 + iVar19 + 1);
        iVar18 = iVar18 + 1;
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      } while (iVar18 != 0x17);
      iVar18 = 0x17;
LAB_680e239a:
      iVar19 = *param_1;
      *(undefined1 *)(iVar18 + -0x7fa6e7c0) = 0;
                    /* WARNING: Could not recover jumptable at 0x680e23b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar19 + 0xdc))(param_1,uVar8,0x80591840);
      return;
    }
    break;
  case 3:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0xe4);
LAB_680e2068:
                    /* WARNING: Could not recover jumptable at 0x680e2070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,uVar11);
      return;
    }
    break;
  case 4:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0xe8);
      goto LAB_680e2068;
    }
    break;
  case 5:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0xec);
      goto LAB_680e2068;
    }
    break;
  case 6:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0xf0);
      goto LAB_680e2068;
    }
    break;
  case 7:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 3U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      uVar8 = *(undefined2 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar11 = FUN_68083bd0(param_3);
      iVar19 = *(int *)(param_3 + 0xc);
      if (iVar19 + 3U <= uVar11) {
        iVar12 = FUN_68083bb8(param_3);
        iVar18 = *param_1;
        uVar6 = *(undefined2 *)(iVar12 + iVar19 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
                    /* WARNING: Could not recover jumptable at 0x680e1c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar18 + 0xf4))(param_1,uVar8,uVar6);
        return;
      }
    }
    break;
  case 8:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0xf8);
      goto LAB_680e2068;
    }
    break;
  case 9:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0xfc);
      goto LAB_680e2068;
    }
    break;
  case 10:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x100);
      goto LAB_680e2068;
    }
    break;
  case 0xb:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 5U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = *(uint *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 4;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x104);
      goto LAB_680e2068;
    }
    break;
  case 0xc:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 3U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      uVar8 = *(undefined2 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar11 = FUN_68083bd0(param_3);
      iVar19 = *(int *)(param_3 + 0xc);
      if (iVar19 + 2U <= uVar11) {
        iVar12 = FUN_68083bb8(param_3);
        iVar18 = *param_1;
        uVar1 = *(undefined1 *)(iVar12 + iVar19 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
                    /* WARNING: Could not recover jumptable at 0x680e1d52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar18 + 0x108))(param_1,uVar8,uVar1);
        return;
      }
    }
    break;
  case 0xd:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 3U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      uVar8 = *(undefined2 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar11 = FUN_68083bd0(param_3);
      iVar19 = *(int *)(param_3 + 0xc);
      if (iVar19 + 2U <= uVar11) {
        iVar12 = FUN_68083bb8(param_3);
        iVar18 = *param_1;
        uVar1 = *(undefined1 *)(iVar12 + iVar19 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
                    /* WARNING: Could not recover jumptable at 0x680e1daa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar18 + 0x10c))(param_1,uVar8,uVar1);
        return;
      }
    }
    break;
  case 0xe:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 3U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      uVar8 = *(undefined2 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar11 = FUN_68083bd0(param_3);
      iVar19 = *(int *)(param_3 + 0xc);
      if (iVar19 + 2U <= uVar11) {
        iVar12 = FUN_68083bb8(param_3);
        iVar18 = *param_1;
        uVar1 = *(undefined1 *)(iVar12 + iVar19 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
                    /* WARNING: Could not recover jumptable at 0x680e1e02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar18 + 0x110))(param_1,uVar8,uVar1);
        return;
      }
    }
    break;
  case 0xf:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 3U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      uVar8 = *(undefined2 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar11 = FUN_68083bd0(param_3);
      iVar19 = *(int *)(param_3 + 0xc);
      if (iVar19 + 2U <= uVar11) {
        iVar12 = FUN_68083bb8(param_3);
        iVar18 = *param_1;
        uVar1 = *(undefined1 *)(iVar12 + iVar19 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
                    /* WARNING: Could not recover jumptable at 0x680e1e5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar18 + 0x114))(param_1,uVar8,uVar1);
        return;
      }
    }
    break;
  case 0x10:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x118);
      goto LAB_680e2068;
    }
    break;
  case 0x11:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 5U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = *(uint *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 4;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x11c);
      goto LAB_680e2068;
    }
    break;
  case 0x12:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 5U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = *(uint *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 4;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x120);
      goto LAB_680e2068;
    }
    break;
  case 0x13:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x124);
      goto LAB_680e2068;
    }
    break;
  case 0x14:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x128);
      goto LAB_680e2068;
    }
    break;
  case 0x15:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 300);
      goto LAB_680e2068;
    }
    break;
  case 0x16:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x130);
      goto LAB_680e2068;
    }
    break;
  case 0x17:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x134);
      goto LAB_680e2068;
    }
    break;
  case 0x18:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 5U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = *(uint *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 4;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x138);
      goto LAB_680e2068;
    }
    break;
  case 0x19:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x13c);
      goto LAB_680e2068;
    }
    break;
  case 0x1a:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x140);
      goto LAB_680e2068;
    }
    break;
  case 0x1b:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      iVar18 = *param_1;
      uVar11 = (uint)*(byte *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar18 + 0x144);
      goto LAB_680e2068;
    }
    break;
  case 0x1c:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 3U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      uVar8 = *(undefined2 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar11 = FUN_68083bd0(param_3);
      iVar19 = *(int *)(param_3 + 0xc);
      if (iVar19 + 2U <= uVar11) {
        iVar12 = FUN_68083bb8(param_3);
        uVar1 = *(undefined1 *)(iVar12 + iVar19 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
        uVar11 = FUN_68083bd0(param_3);
        iVar19 = *(int *)(param_3 + 0xc);
        if (iVar19 + 5U <= uVar11) {
          iVar12 = FUN_68083bb8(param_3);
          uVar9 = *(undefined4 *)(iVar12 + iVar19 + 1);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 4;
          uVar11 = FUN_68083bd0(param_3);
          iVar19 = *(int *)(param_3 + 0xc);
          if (iVar19 + 5U <= uVar11) {
            iVar12 = FUN_68083bb8(param_3);
            uVar11 = *(uint *)(iVar12 + iVar19 + 1);
            *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 4;
            uVar10 = FUN_68083bd0(param_3);
            iVar19 = *(int *)(param_3 + 0xc);
            if (iVar19 + 5U <= uVar10) {
              iVar12 = FUN_68083bb8(param_3);
              iVar12 = iVar12 + iVar19;
              bVar2 = *(byte *)(iVar12 + 4);
              bVar3 = *(byte *)(iVar12 + 3);
              bVar4 = *(byte *)(iVar12 + 2);
              bVar5 = *(byte *)(iVar12 + 1);
              *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 4;
              if (uVar11 != 0) {
                uVar10 = FUN_68083bd0(param_3);
                uVar15 = *(int *)(param_3 + 0xc) + 1;
                uVar14 = uVar10 - uVar15;
                if (uVar10 < uVar15) {
                  uVar14 = 0;
                }
                if (uVar14 >> 2 <= uVar11) {
                  uVar11 = uVar14 >> 2;
                }
                iVar18 = uVar11 * 4;
                iVar19 = thunk_FUN_6809e5d4(iVar18);
                uVar10 = FUN_68083bd0(param_3);
                iVar12 = *(int *)(param_3 + 0xc);
                if (iVar12 + uVar11 * 4 + 1 <= uVar10) {
                  iVar20 = FUN_68083bb8(param_3);
                  if (uVar11 != 0) {
                    puVar13 = (undefined1 *)(iVar20 + iVar12 + -3);
                    puVar16 = (undefined1 *)(iVar19 + -3);
                    iVar12 = iVar18;
                    do {
                      iVar12 = iVar12 + -4;
                      puVar16[3] = puVar13[4];
                      puVar16[4] = puVar13[5];
                      puVar16[5] = puVar13[6];
                      puVar16[6] = puVar13[7];
                      puVar13 = puVar13 + 4;
                      puVar16 = puVar16 + 4;
                    } while (iVar12 != 0);
                  }
                  iVar12 = *param_1;
                  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + iVar18;
                  (**(code **)(iVar12 + 0x148))
                            (param_1,uVar8,uVar1,uVar9,uVar11,
                             (uint)bVar4 << 8 | (uint)bVar2 << 0x18 | (uint)bVar3 << 0x10 |
                             (uint)bVar5,iVar19);
                }
                thunk_FUN_680a8768(iVar19);
                return;
              }
            }
          }
        }
      }
    }
    break;
  case 0x1e:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 3U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      uVar8 = *(undefined2 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar11 = FUN_68083bd0(param_3);
      uVar14 = *(int *)(param_3 + 0xc) + 1;
      uVar10 = uVar11 - uVar14;
      if (uVar11 < uVar14) {
        uVar10 = 0;
      }
      if (0xc3 < uVar10) {
        uVar11 = FUN_68083bd0(param_3);
        iVar19 = *(int *)(param_3 + 0xc);
        if (iVar19 + 0xc5U <= uVar11) {
          piVar21 = param_1 + 1;
          iVar12 = FUN_68083bb8(param_3);
          iVar12 = iVar12 + iVar19 + 1;
          iVar19 = 0;
          do {
            iVar20 = iVar12 + iVar19;
            iVar18 = iVar19 + 0x1c;
            *(undefined1 *)((int)param_1 + iVar19 + 4) = *(undefined1 *)(iVar12 + iVar19);
            *(undefined1 *)((int)param_1 + iVar19 + 5) = *(undefined1 *)(iVar20 + 1);
            *(undefined1 *)((int)param_1 + iVar19 + 6) = *(undefined1 *)(iVar20 + 2);
            *(undefined1 *)((int)param_1 + iVar19 + 7) = *(undefined1 *)(iVar20 + 3);
            *(undefined1 *)((int)param_1 + iVar19 + 8) = *(undefined1 *)(iVar20 + 4);
            *(undefined1 *)((int)param_1 + iVar19 + 9) = *(undefined1 *)(iVar20 + 5);
            *(undefined1 *)((int)param_1 + iVar19 + 10) = *(undefined1 *)(iVar20 + 6);
            *(undefined1 *)((int)param_1 + iVar19 + 0xb) = *(undefined1 *)(iVar20 + 7);
            *(undefined1 *)((int)param_1 + iVar19 + 0xc) = *(undefined1 *)(iVar20 + 8);
            *(undefined1 *)((int)param_1 + iVar19 + 0xd) = *(undefined1 *)(iVar20 + 9);
            *(undefined1 *)((int)param_1 + iVar19 + 0xe) = *(undefined1 *)(iVar20 + 10);
            *(undefined1 *)((int)param_1 + iVar19 + 0xf) = *(undefined1 *)(iVar20 + 0xb);
            *(undefined1 *)((int)param_1 + iVar19 + 0x10) = *(undefined1 *)(iVar20 + 0xc);
            *(undefined1 *)((int)param_1 + iVar19 + 0x11) = *(undefined1 *)(iVar20 + 0xd);
            *(undefined1 *)((int)param_1 + iVar19 + 0x12) = *(undefined1 *)(iVar20 + 0xe);
            *(undefined1 *)((int)param_1 + iVar19 + 0x13) = *(undefined1 *)(iVar20 + 0xf);
            *(undefined1 *)((int)param_1 + iVar19 + 0x14) = *(undefined1 *)(iVar20 + 0x10);
            *(undefined1 *)((int)param_1 + iVar19 + 0x15) = *(undefined1 *)(iVar20 + 0x11);
            *(undefined1 *)((int)param_1 + iVar19 + 0x16) = *(undefined1 *)(iVar20 + 0x12);
            *(undefined1 *)((int)param_1 + iVar19 + 0x17) = *(undefined1 *)(iVar20 + 0x13);
            *(undefined1 *)((int)param_1 + iVar19 + 0x18) = *(undefined1 *)(iVar20 + 0x14);
            *(undefined1 *)((int)param_1 + iVar19 + 0x19) = *(undefined1 *)(iVar20 + 0x15);
            *(undefined1 *)((int)param_1 + iVar19 + 0x1a) = *(undefined1 *)(iVar20 + 0x16);
            *(undefined1 *)((int)param_1 + iVar19 + 0x1b) = *(undefined1 *)(iVar20 + 0x17);
            *(undefined1 *)((int)param_1 + iVar19 + 0x1c) = *(undefined1 *)(iVar20 + 0x18);
            *(undefined1 *)((int)param_1 + iVar19 + 0x1d) = *(undefined1 *)(iVar20 + 0x19);
            *(undefined1 *)((int)param_1 + iVar19 + 0x1e) = *(undefined1 *)(iVar20 + 0x1a);
            *(undefined1 *)((int)param_1 + iVar19 + 0x1f) = *(undefined1 *)(iVar20 + 0x1b);
            iVar19 = iVar18;
          } while (iVar18 != 0xc4);
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 0xc4;
          piVar17 = param_1 + 0x2c;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x150);
          goto LAB_680e2224;
        }
      }
    }
    break;
  case 0x1f:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 3U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      uVar8 = *(undefined2 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar11 = FUN_68083bd0(param_3);
      iVar19 = *(int *)(param_3 + 0xc);
      if (iVar19 + 2U <= uVar11) {
        iVar12 = FUN_68083bb8(param_3);
        iVar18 = *param_1;
        uVar1 = *(undefined1 *)(iVar12 + iVar19 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
                    /* WARNING: Could not recover jumptable at 0x680e2286. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar18 + 0x154))(param_1,uVar8,uVar1);
        return;
      }
    }
    break;
  case 0x20:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 3U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      uVar8 = *(undefined2 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar11 = FUN_68083bd0(param_3);
      iVar19 = *(int *)(param_3 + 0xc);
      if (iVar19 + 2U <= uVar11) {
        iVar12 = FUN_68083bb8(param_3);
        iVar18 = *param_1;
        uVar1 = *(undefined1 *)(iVar12 + iVar19 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
                    /* WARNING: Could not recover jumptable at 0x680e22de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar18 + 0x158))(param_1,uVar8,uVar1);
        return;
      }
    }
    break;
  case 0x35:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 2U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      uVar1 = *(undefined1 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      iVar19 = 0;
      do {
        uVar11 = FUN_68083bd0(param_3);
        iVar12 = *(int *)(param_3 + 0xc);
        if (uVar11 < iVar12 + 2U) {
          if (iVar19 == 0) {
            return;
          }
          goto LAB_680e23be;
        }
        iVar18 = FUN_68083bb8(param_3);
        iVar20 = iVar19 + 1;
        *(undefined1 *)(iVar19 + -0x7fa6e7a8) = *(undefined1 *)(iVar18 + iVar12 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
        iVar19 = iVar20;
      } while (iVar20 != 0x20);
      iVar19 = 0x20;
LAB_680e23be:
      iVar12 = *param_1;
      *(undefined1 *)(iVar19 + -0x7fa6e7a8) = 0;
                    /* WARNING: Could not recover jumptable at 0x680e23d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar12 + 0xe0))(param_1,uVar1);
      return;
    }
    break;
  case 0x3a:
    uVar11 = FUN_68083bd0(param_3);
    iVar19 = *(int *)(param_3 + 0xc);
    if (iVar19 + 3U <= uVar11) {
      iVar12 = FUN_68083bb8(param_3);
      uVar8 = *(undefined2 *)(iVar12 + iVar19 + 1);
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      uVar11 = FUN_68083bd0(param_3);
      iVar19 = *(int *)(param_3 + 0xc);
      if (iVar19 + 2U <= uVar11) {
        iVar12 = FUN_68083bb8(param_3);
        iVar18 = *param_1;
        uVar1 = *(undefined1 *)(iVar12 + iVar19 + 1);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
                    /* WARNING: Could not recover jumptable at 0x680e2392. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar18 + 0x160))(param_1,uVar8,uVar1);
        return;
      }
    }
  }
  return;
}

