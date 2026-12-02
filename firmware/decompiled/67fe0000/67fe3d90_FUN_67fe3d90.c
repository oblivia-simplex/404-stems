// FUN_67fe3d90 @ 0x67fe3d90 (1310 bytes)

void FUN_67fe3d90(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar1 = (param_4 & 0xffffff7f) - 0xd;
  iVar2 = param_3;
  do {
    puVar6 = &DAT_202ae1a0 + iVar7;
    switch(param_2) {
    case 4:
    case 0x11:
      goto switchD_67fe3de4_caseD_4;
    case 0x18:
      iVar3 = FUN_680675d8(puVar6);
      if (((iVar3 == 0) && (iVar3 = FUN_6809bb78(puVar6), iVar3 == 0)) &&
         (*(int *)(&DAT_202ae1cc + iVar7) != 0xe)) {
        uVar4 = 0x18;
LAB_67fe3f04:
        FUN_6809b938(puVar6,uVar4);
        break;
      }
      goto switchD_67fe4038_default;
    case 0xffffffff:
      if (*(int *)(&DAT_202ae1a0 + iVar7) == 0) {
        if (iVar2 == -1) goto LAB_67fe3f00;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar7) + 0x14274) == iVar2) {
LAB_67fe3f00:
        uVar4 = 0xffffffff;
        goto LAB_67fe3f04;
      }
    }
    iVar3 = FUN_680675d8(puVar6);
    if ((iVar3 != 0) || (iVar3 = FUN_6809bb78(puVar6), iVar3 != 0)) goto switchD_67fe4038_default;
    if (*(int *)(&DAT_202ae1a0 + iVar7) == 0) {
      if (iVar2 == -1) goto LAB_67fe3fd2;
    }
    else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar7) + 0x14274) == iVar2) {
LAB_67fe3fd2:
      iVar3 = FUN_6809b858(puVar6);
      if (iVar3 != 0) {
        if (param_2 != 0x14 && param_2 != 0) {
          return;
        }
        *(undefined4 *)(iVar7 + 0x202ae1f0) = 1;
        return;
      }
    }
switchD_67fe3de4_caseD_4:
    iVar3 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if ((param_2 == 0xc) && (iVar3 != 0)) {
      iVar2 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
LAB_67fe3e26:
      iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
      if (iVar3 == 0) {
        if (iVar2 == -1) goto LAB_67fe3eb0;
LAB_67fe3eb6:
        if (iVar3 == 0) {
          if (iVar2 == -1) goto LAB_67fe3ed6;
        }
        else if (*(int *)(iVar3 + 0x14274) == iVar2) {
LAB_67fe3ed6:
          if (*(int *)(&DAT_202ae1cc + iVar7) == 0x14) goto LAB_67fe3ede;
        }
      }
      else {
        if (*(int *)(iVar3 + 0x14274) != iVar2) goto LAB_67fe3eb6;
LAB_67fe3eb0:
        if (*(int *)(&DAT_202ae1cc + iVar7) != 0xc) goto LAB_67fe3eb6;
LAB_67fe3ede:
        if ((*(int *)(&DAT_202ae1e8 + iVar7) == param_3) && (*(int *)(&DAT_202ae1dc + iVar7) != 0))
        {
          uVar5 = 0xc;
LAB_67fe3dc8:
          FUN_6809b938(puVar6,uVar5);
        }
      }
    }
    else if ((param_2 < 0x18) && ((1 << (param_2 & 0xff) & 0xd00000U) != 0)) {
      if (*(int *)(&DAT_202ae1a0 + iVar7) != 0) {
        if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar7) + 0x14274) != iVar2)
        goto switchD_67fe4038_default;
LAB_67fe3f46:
        if (((*(uint *)(&DAT_202ae1cc + iVar7) != param_2) ||
            (*(int *)(&DAT_202ae1ec + iVar7) != iVar1)) || (*(int *)(&DAT_202ae1dc + iVar7) == 0))
        goto switchD_67fe4038_default;
        uVar5 = param_2;
        if ((param_2 == 0x14) && ((&DAT_202ae1f6)[iVar7] != '\0')) {
          (&DAT_202ae1f6)[iVar7] = (&DAT_202ae1f6)[iVar7] + -1;
          goto switchD_67fe4038_default;
        }
        goto LAB_67fe3dc8;
      }
      if (iVar2 == -1) goto LAB_67fe3f46;
    }
    else {
      if (param_2 == 0xc) goto LAB_67fe3e26;
      if (param_2 == 0x15) {
        if (*(int *)(&DAT_202ae1a0 + iVar7) == 0) {
          if (iVar2 != -1) goto LAB_67fe3fe8;
        }
        else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar7) + 0x14274) != iVar2) goto LAB_67fe3fe8;
        if ((*(uint *)(&DAT_202ae1cc + iVar7) < 0x17) &&
           ((1 << (*(uint *)(&DAT_202ae1cc + iVar7) & 0xff) & 0x500001U) != 0))
        goto switchD_67fe4038_default;
        FUN_6809b938(puVar6,0x15);
        iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
        if (iVar3 != 0) goto LAB_67fe3ff0;
LAB_67fe3fbc:
        if (iVar2 != -1) goto switchD_67fe4038_switchD;
LAB_67fe3ffe:
        if ((param_2 != 0xffffffff) && (*(uint *)(&DAT_202ae1cc + iVar7) != param_2))
        goto switchD_67fe4038_switchD;
        if (*(int *)(&DAT_202ae1dc + iVar7) != 0) {
LAB_67fe4012:
          iVar3 = FUN_6809b858(puVar6);
          if ((iVar3 == 0) || (iVar3 = FUN_6809f9e0(0x21), iVar3 == 0)) {
            FUN_6809b938(puVar6,param_2);
          }
          else {
            *(undefined4 *)(iVar7 + 0x202ae1f0) = 1;
          }
          goto switchD_67fe4038_switchD;
        }
        switch(param_2) {
        case 2:
          goto LAB_67fe4060;
        case 3:
        case 5:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
          break;
        case 4:
          goto LAB_67fe407c;
        case 6:
        case 7:
        case 0xe:
        case 0xf:
        case 0x10:
          goto LAB_67fe4012;
        case 0x11:
          goto LAB_67fe4098;
        case 0x12:
          goto LAB_67fe40b4;
        case 0x13:
          goto LAB_67fe40d0;
        case 0x1a:
          goto LAB_67fe40ec;
        }
      }
      else {
LAB_67fe3fe8:
        iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
        if (iVar3 == 0) goto LAB_67fe3fbc;
LAB_67fe3ff0:
        if (*(int *)(iVar3 + 0x14274) == iVar2) goto LAB_67fe3ffe;
switchD_67fe4038_switchD:
        switch(param_2) {
        case 2:
          iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
LAB_67fe4060:
          if (iVar3 == 0) {
            if (iVar2 == -1) goto LAB_67fe4156;
          }
          else if (*(int *)(iVar3 + 0x14274) == iVar2) {
LAB_67fe4156:
            if (*(int *)(&DAT_202ae1cc + iVar7) == 0x17) {
              uVar5 = 2;
              goto LAB_67fe3dc8;
            }
          }
          break;
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
          break;
        case 4:
          iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
LAB_67fe407c:
          if (iVar3 == 0) {
            if (iVar2 == -1) goto LAB_67fe416e;
          }
          else if (*(int *)(iVar3 + 0x14274) == iVar2) {
LAB_67fe416e:
            if (*(int *)(&DAT_202ae1cc + iVar7) == 0xd) {
              uVar5 = 4;
              goto LAB_67fe3dc8;
            }
          }
          break;
        case 0x11:
          iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
LAB_67fe4098:
          if (iVar3 == 0) {
            if (iVar2 == -1) goto LAB_67fe4184;
          }
          else if (*(int *)(iVar3 + 0x14274) == iVar2) {
LAB_67fe4184:
            if (*(int *)(&DAT_202ae1cc + iVar7) == 5) {
              FUN_6809b938(puVar6,0x11);
              iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
            }
          }
          if (iVar3 == 0) {
            if (iVar2 == -1) goto LAB_67fe4228;
          }
          else if (*(int *)(iVar3 + 0x14274) == iVar2) {
LAB_67fe4228:
            if (*(int *)(&DAT_202ae1cc + iVar7) == 4) {
              FUN_6809b938(puVar6,0x11);
              iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
            }
          }
          if (iVar3 == 0) {
            if (iVar2 == -1) goto LAB_67fe4264;
          }
          else if (*(int *)(iVar3 + 0x14274) == iVar2) {
LAB_67fe4264:
            if (*(int *)(&DAT_202ae1cc + iVar7) == 0xc) {
              FUN_6809b938(puVar6,0x11);
              iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
            }
          }
          if (iVar3 == 0) {
            if (iVar2 == -1) goto LAB_67fe4290;
          }
          else if (*(int *)(iVar3 + 0x14274) == iVar2) {
LAB_67fe4290:
            if (*(int *)(&DAT_202ae1cc + iVar7) == 0x16) {
              FUN_6809b938(puVar6,0x11);
              iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
            }
          }
          if (iVar3 == 0) {
            if (iVar2 == -1) goto LAB_67fe42c2;
          }
          else if (*(int *)(iVar3 + 0x14274) == iVar2) {
LAB_67fe42c2:
            if (*(int *)(&DAT_202ae1cc + iVar7) == 2) {
              uVar5 = 0x11;
              goto LAB_67fe3dc8;
            }
          }
          break;
        case 0x12:
          iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
LAB_67fe40b4:
          if (iVar3 == 0) {
            if (iVar2 == -1) goto LAB_67fe41b4;
          }
          else if (*(int *)(iVar3 + 0x14274) == iVar2) {
LAB_67fe41b4:
            if (*(int *)(&DAT_202ae1cc + iVar7) == 0) {
              FUN_6809b938(puVar6,0x12);
            }
          }
          iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
          if (param_4 == 0) {
            if (iVar3 == 0) {
              iVar3 = -1;
            }
            else {
              iVar3 = *(int *)(iVar3 + 0x14274);
            }
            if ((iVar3 == iVar2) && (*(int *)(&DAT_202ae1cc + iVar7) == 0x14)) {
LAB_67fe431a:
              uVar5 = 0x12;
              goto LAB_67fe3dc8;
            }
          }
          else if (iVar3 == 0) {
            if (iVar2 == -1) goto LAB_67fe42f2;
          }
          else if (*(int *)(iVar3 + 0x14274) == iVar2) {
LAB_67fe42f2:
            if ((*(int *)(&DAT_202ae1cc + iVar7) == 0x14) &&
               (*(int *)(&DAT_202ae1ec + iVar7) == iVar1)) goto LAB_67fe431a;
          }
          break;
        case 0x13:
          iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
LAB_67fe40d0:
          if (iVar3 == 0) {
            if (iVar2 != -1) goto LAB_67fe41f2;
LAB_67fe41ec:
            if (*(int *)(&DAT_202ae1cc + iVar7) != 0xc) goto LAB_67fe41f2;
LAB_67fe42e2:
            uVar5 = 0x13;
            goto LAB_67fe3dc8;
          }
          if (*(int *)(iVar3 + 0x14274) == iVar2) goto LAB_67fe41ec;
LAB_67fe41f2:
          if (iVar3 == 0) {
            if (iVar2 == -1) goto LAB_67fe42da;
          }
          else if (*(int *)(iVar3 + 0x14274) == iVar2) {
LAB_67fe42da:
            if (*(int *)(&DAT_202ae1cc + iVar7) == 0x16) goto LAB_67fe42e2;
          }
          break;
        case 0x1a:
          iVar3 = *(int *)(&DAT_202ae1a0 + iVar7);
LAB_67fe40ec:
          if (iVar3 == 0) {
            if (iVar2 == -1) goto LAB_67fe4212;
          }
          else if (*(int *)(iVar3 + 0x14274) == iVar2) {
LAB_67fe4212:
            if (*(int *)(&DAT_202ae1cc + iVar7) == 0xc) {
              uVar5 = 0x1a;
              goto LAB_67fe3dc8;
            }
          }
        }
      }
    }
switchD_67fe4038_default:
    iVar7 = iVar7 + 0x58;
    if (iVar7 == 0xb00) {
      return;
    }
  } while( true );
}

