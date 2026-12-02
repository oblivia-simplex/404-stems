// FUN_68100220 @ 0x68100220 (2036 bytes)

/* WARNING: Removing unreachable block (ram,0x680a4b46) */
/* WARNING: Removing unreachable block (ram,0x680a4b4c) */
/* WARNING: Removing unreachable block (ram,0x680a4b56) */
/* WARNING: Removing unreachable block (ram,0x680a4b5a) */
/* WARNING: Removing unreachable block (ram,0x680a4b5e) */
/* WARNING: Removing unreachable block (ram,0x680a4b60) */
/* WARNING: Removing unreachable block (ram,0x680a4afa) */
/* WARNING: Removing unreachable block (ram,0x680a4b0a) */
/* WARNING: Removing unreachable block (ram,0x6808de2a) */
/* WARNING: Removing unreachable block (ram,0x6808de00) */
/* WARNING: Removing unreachable block (ram,0x6808de12) */
/* WARNING: Removing unreachable block (ram,0x680a3d42) */
/* WARNING: Removing unreachable block (ram,0x680a47f6) */
/* WARNING: Removing unreachable block (ram,0x680a47fc) */
/* WARNING: Removing unreachable block (ram,0x680a482c) */
/* WARNING: Removing unreachable block (ram,0x680a483a) */
/* WARNING: Removing unreachable block (ram,0x680a4846) */
/* WARNING: Removing unreachable block (ram,0x680a4834) */
/* WARNING: Removing unreachable block (ram,0x680a488c) */
/* WARNING: Removing unreachable block (ram,0x680a4896) */
/* WARNING: Removing unreachable block (ram,0x680a48a6) */
/* WARNING: Removing unreachable block (ram,0x6808eb6c) */
/* WARNING: Removing unreachable block (ram,0x680a6814) */
/* WARNING: Removing unreachable block (ram,0x680a4a94) */
/* WARNING: Removing unreachable block (ram,0x680a4878) */
/* WARNING: Removing unreachable block (ram,0x680a4880) */
/* WARNING: Removing unreachable block (ram,0x680a4b10) */
/* WARNING: Removing unreachable block (ram,0x680a4b16) */
/* WARNING: Removing unreachable block (ram,0x680a4b68) */
/* WARNING: Removing unreachable block (ram,0x680a4b1e) */
/* WARNING: Removing unreachable block (ram,0x680a4b40) */
/* WARNING: Removing unreachable block (ram,0x680a4b7c) */
/* WARNING: Removing unreachable block (ram,0x680a4888) */
/* WARNING: Removing unreachable block (ram,0x680a4aa0) */
/* WARNING: Removing unreachable block (ram,0x680a4aa6) */
/* WARNING: Removing unreachable block (ram,0x680a4aca) */
/* WARNING: Removing unreachable block (ram,0x680a4ada) */
/* WARNING: Removing unreachable block (ram,0x680a4ae6) */
/* WARNING: Removing unreachable block (ram,0x680a4ad4) */
/* WARNING: Removing unreachable block (ram,0x680a4af0) */
/* WARNING: Removing unreachable block (ram,0x6808df0c) */
/* WARNING: Removing unreachable block (ram,0x680a48ac) */
/* WARNING: Removing unreachable block (ram,0x680a48ec) */
/* WARNING: Removing unreachable block (ram,0x680a48fa) */
/* WARNING: Removing unreachable block (ram,0x680a4906) */
/* WARNING: Removing unreachable block (ram,0x680a48f4) */
/* WARNING: Removing unreachable block (ram,0x680a4910) */
/* WARNING: Removing unreachable block (ram,0x680a491a) */
/* WARNING: Removing unreachable block (ram,0x680a492a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_68100220(int *param_1,uint param_2,int param_3)

{
  short *psVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined *puVar18;
  uint uVar19;
  int *piVar20;
  bool bVar21;
  int iStack_84;
  undefined2 uStack_80;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [12];
  int iStack_50;
  int iStack_4c;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined *puStack_34;
  undefined *in_stack_ffffffd0;
  
  iVar13 = FUN_680940a0();
  if (iVar13 == 0) {
    piVar20 = param_1 + 0x6a6;
    iVar13 = FUN_6809f9e0(0x2a);
    if (((iVar13 != 0) || (DAT_805924d8 != 0)) &&
       ((iVar13 = FUN_68093ee0(param_1), iVar13 == 0 ||
        (iVar13 = FUN_680fb770(param_1), iVar13 != 0)))) {
      iVar13 = FUN_6809f9e0(0x2a);
      if ((iVar13 != 0) && (iVar13 = FUN_6809f9e0(0x20), iVar13 != 0)) {
        if (param_2 == 0xe) {
          puVar12 = (undefined *)prm_get(&DAT_82e009d0,0xd6,0xffffffff);
          if (puVar12 != (undefined *)0x0) {
            return puVar12;
          }
          iVar13 = prm_get(&DAT_82e009d0,0x101,0x3e9);
          if (iVar13 == 0) {
            uVar16 = 1;
            iVar13 = 0x3e9;
          }
          else {
            uVar16 = 0;
            iVar13 = 0x3e9;
          }
code_r0x680a47d8:
          puVar12 = (undefined *)(**(code **)(_DAT_82e009d0 + 0x38))(&DAT_82e009d0,0x101,0);
          if (puVar12 == (undefined *)0x0) {
            iStack_50 = iVar13;
            (**(code **)(_DAT_82e009d0 + 0x1c))(&DAT_82e009d0,0x101,&puStack_34,&iStack_38);
            uVar14 = uRam82e01020;
            uVar4 = uVar16;
            if (((iVar13 != 0x3ea) && (uVar14 = uVar16, uVar4 = _DAT_82e01024, iVar13 != 0x3e9)) &&
               (uVar14 = uRam82e01020, iVar13 == 1000)) {
              uRam82e0101c = uVar16;
            }
            _DAT_82e01024 = uVar4;
            uRam82e01020 = uVar14;
            uStack_48 = 2;
            uStack_46 = (**(code **)(_DAT_82e009d0 + 100))(&DAT_82e009d0);
            uStack_44 = 0x101;
            iVar13 = FUN_680a6c30(0x82e009d4);
            if (0 < iVar13) {
              iVar17 = 0;
              do {
                puVar11 = (undefined4 *)FUN_680a6bf8(0x82e009d4,(int)(short)iVar17);
                if (puVar11 != (undefined4 *)0x0) {
                  (**(code **)*puVar11)(puVar11,&uStack_48);
                }
                iVar17 = iVar17 + 1;
              } while (iVar13 != iVar17);
            }
            puVar12 = (undefined *)FUN_6809ee60();
            return puVar12;
          }
          return puVar12;
        }
        if (param_2 == 0xc) {
          iVar13 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
          if (iVar13 == 0) {
            iVar13 = prm_get(&DAT_82e009d0,0x101,1000);
            if (iVar13 == 0) {
              uVar16 = 1;
              iVar13 = 1000;
            }
            else {
              uVar16 = 0;
              iVar13 = 1000;
            }
          }
          else {
            iVar13 = prm_get(&DAT_82e009d0,0x101,0x3ea);
            if (iVar13 == 0) {
              uVar16 = 1;
              iVar13 = 0x3ea;
            }
            else {
              uVar16 = 0;
              iVar13 = 0x3ea;
            }
          }
          goto code_r0x680a47d8;
        }
      }
      if (((param_2 == 0) && (iVar13 = FUN_6809f890(0x82e02518,&stack0xffffffd0), param_3 != 0)) &&
         (iVar13 == 0x25)) {
        puVar12 = (undefined *)func_0x680f9960(param_1);
        return puVar12;
      }
      iVar13 = FUN_6809f890(0x82e02518,&stack0xffffffd0);
      if (((iVar13 != 0x25) && (iVar13 = prm_get(&DAT_82e009d0,0xd6,0xffffffff), iVar13 == 0)) &&
         ((DAT_805924d8 != 0 || DAT_805924d9 != '\0' &&
          ((iVar13 = FUN_6809f9e0(0x20), param_2 != 0x13 && (iVar13 == 0)))))) {
        uVar19 = (int)param_2 % 4 & 0xfffffffe;
        iVar13 = FUN_6809f9e0(0x1a);
        if (iVar13 == 0) {
          puVar12 = (undefined *)FUN_6801d338(uVar19 == 2,param_2);
          if (puVar12 != (undefined *)0x0) {
            return puVar12;
          }
          if (uVar19 == 2) {
            iVar13 = param_1[0x6a7];
          }
          else {
            iVar13 = *piVar20;
          }
          if ((-1 < iVar13) &&
             (puVar12 = (undefined *)prm_get(&DAT_82e009d0,0x75,(int)(short)iVar13),
             puVar12 != (undefined *)0x0)) {
            return puVar12;
          }
          if (param_2 == 0) {
            uVar16 = 8;
          }
          else {
            if (param_2 != 2) {
              puVar12 = (undefined *)func_0x6801fe18(param_2,param_3);
              return puVar12;
            }
            uVar16 = 10;
          }
          puVar12 = (undefined *)FUN_6801e030(uVar16,param_3,1);
          return puVar12;
        }
        if ((undefined *)(param_2 | 2) == (undefined *)0x2) {
          return (undefined *)0x2;
        }
        iVar13 = (int)(param_2 + ((uint)((int)param_2 >> 0x1f) >> 0x1e)) >> 2;
        if (uVar19 == 2) {
          if ((-1 < param_1[0x6a7]) &&
             (puVar12 = (undefined *)prm_get(&DAT_82e009d0,0x75,(int)(short)param_1[0x6a7]),
             puVar12 != (undefined *)0x0)) {
            return puVar12;
          }
          if (param_1[0x6a7] == -1) {
            return (undefined *)0x0;
          }
          iVar17 = (int)param_2 % 2 + iVar13 * 2;
          iVar13 = func_0x680d4838(&DAT_82e009d0,param_1[0x6a7],iVar17);
          if (iVar13 != 0) {
            iVar13 = prm_get(&DAT_82e009d0,0xd0,0xffffffff);
            if (iVar13 == iVar17) {
              iVar13 = 0;
            }
            else {
              if (iVar13 <= iVar17) goto LAB_68100a24;
              iVar13 = iVar13 + -1;
            }
            prm_set(&DAT_82e009d0,0xd0,iVar13,0xffffffff);
          }
        }
        else {
          if ((-1 < *piVar20) &&
             (puVar12 = (undefined *)prm_get(&DAT_82e009d0,0x75,(int)(short)*piVar20),
             puVar12 != (undefined *)0x0)) {
            return puVar12;
          }
          if (*piVar20 == -1) {
            return (undefined *)0x0;
          }
          iVar17 = (int)param_2 % 2 + iVar13 * 2;
          iVar13 = func_0x680d4838(&DAT_82e009d0,*piVar20,iVar17);
          if (iVar13 != 0) {
            iVar13 = prm_get(&DAT_82e009d0,0xcf,0xffffffff);
            if (iVar13 == iVar17) {
              iVar13 = 0;
            }
            else {
              if (iVar13 <= iVar17) goto LAB_68100a24;
              iVar13 = iVar13 + -1;
            }
            prm_set(&DAT_82e009d0,0xcf,iVar13,0xffffffff);
          }
        }
LAB_68100a24:
        _DAT_802496f0 = 0xffff;
        return &DAT_802496f0;
      }
      if ((param_2 & 0xfffffffb) != 0xb) {
        if (param_2 != 2) goto LAB_68100388;
        puVar12 = (undefined *)FUN_6809f890(0x82e02518,&stack0xffffffd0);
        if (puVar12 != (undefined *)0x25) {
          return puVar12;
        }
      }
      FUN_6809dad8(param_1[0xd],0x100000f,0x1000000);
      FUN_68094040(param_1[0xd],&stack0xffffffd0);
      FUN_6808d878(param_1,1,param_2,param_3);
LAB_68100388:
      puVar12 = (undefined *)(param_2 & 0xfffffffd);
      if ((puVar12 != (undefined *)0x1) ||
         (puVar12 = (undefined *)FUN_6809f890(0x82e02518,&stack0xffffffd0),
         puVar12 != (undefined *)0x25)) {
        return puVar12;
      }
      iVar13 = (**(code **)(*param_1 + 0x14c))(param_1);
      uVar16 = 0xc3;
      if (_DAT_805924dc == 0) {
        uVar16 = 0xc4;
      }
      iVar17 = prm_get(&DAT_82e009d0,uVar16,0xffffffff);
      if ((iVar17 != iVar13) && (iVar17 = FUN_6809e5c0(iVar13), iVar17 != 0)) {
        uVar16 = 0xc3;
        if (_DAT_805924dc == 1) {
          uVar16 = 0xc4;
        }
        iVar17 = prm_get(&DAT_82e009d0,uVar16,0xffffffff);
        if (iVar17 != iVar13) {
          FUN_6809dad8(param_1[0xd],0x100000f,0x1000000);
          FUN_68094040(param_1[0xd],&stack0xffffffd0);
          puVar12 = (undefined *)FUN_6808d878(param_1,1,param_2,param_3);
          return puVar12;
        }
      }
      uVar16 = FUN_68087d80(param_1,0);
                    /* "select Other PAD" */
      puVar12 = (undefined *)FUN_68099ab0(s_select_Other_PAD_68100a4c,uVar16);
      return puVar12;
    }
    iVar13 = FUN_68093ee0(param_1);
    if (iVar13 != 0) goto code_r0x6808d878;
    if ((param_2 != 0x13) || (iVar13 = FUN_6809ef98(0x82e01144,0x34,0), iVar13 == 0)) {
      iVar13 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
      if ((iVar13 != 0) && (iVar13 = FUN_6809f890(0x82e02518,&stack0xffffffd0), iVar13 != 0x25)) {
        iVar13 = FUN_6809f9e0(0x1a);
        if (iVar13 == 0) {
          puVar12 = (undefined *)FUN_680212d0(param_2,param_3);
          return puVar12;
        }
        if ((undefined *)(param_2 & 0xfffffffb) != (undefined *)0x1) {
          return (undefined *)(param_2 & 0xfffffffb);
        }
        prm_set(&DAT_82e009d0,0xe8,0,0xffffffff);
        puVar12 = (undefined *)FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        return puVar12;
      }
      puVar12 = (undefined *)FUN_6809f9e0(0x2a);
      if (puVar12 != (undefined *)0x0) {
        return puVar12;
      }
      if ((undefined *)(uint)DAT_805924d8 != (undefined *)0x0) {
        return (undefined *)(uint)DAT_805924d8;
      }
      iVar13 = FUN_6809f9e0(0x1a);
      if ((iVar13 != 0) && (iVar13 = FUN_6809f890(0x82e02518,&stack0xffffffd0), iVar13 != 0x25)) {
        puVar12 = (undefined *)(param_2 & 0xfffffffb);
        if (puVar12 == (undefined *)0x3) {
          if (param_1[0x6a7] == -1) {
            return (undefined *)0x0;
          }
          uVar16 = 0xcc;
        }
        else {
          if (puVar12 != (undefined *)0x1) {
            return puVar12;
          }
          if (*piVar20 == -1) {
            return (undefined *)0x0;
          }
          uVar16 = 0xcb;
        }
        puVar12 = (undefined *)prm_set(&DAT_82e009d0,uVar16,0,0xffffffff);
        return puVar12;
      }
      iVar13 = FUN_6809f9e0(0x24);
      if ((iVar13 != 0) && (iVar13 = FUN_6809f890(0x82e02518,&stack0xffffffd0), iVar13 == 0x25)) {
        puVar12 = (undefined *)FUN_680fa7d8(param_1,1,param_2);
        return puVar12;
      }
      iVar13 = FUN_6809f9e0(0x24);
      if (iVar13 == 0) {
LAB_681006f0:
        iVar13 = FUN_6809f9e0(0x24);
        if (((iVar13 != 0) && (iVar13 = FUN_6809f890(0x82e02518,&stack0xffffffd0), iVar13 != 0x25))
           && ((param_2 & 0xfffffffd) == 0xd)) {
          if (param_2 == 0xd) {
            iVar13 = *piVar20;
          }
          else {
            iVar13 = 0;
          }
          if (param_2 == 0xf) {
            iVar13 = param_1[0x6a7];
          }
          if ((iVar13 != -1) && (iVar13 < 0xa0)) {
            uVar19 = prm_get(&DAT_82e009d0,0x7a,(int)(short)iVar13);
            if (uVar19 < 5) {
              uVar19 = *(uint *)(uVar19 * 4 + 0x68100a38);
            }
            prm_set(&DAT_82e009d0,0x7a,uVar19,(int)(short)iVar13);
          }
          puVar12 = (undefined *)post_cmd(0xd,1,0);
          return puVar12;
        }
        puVar12 = (undefined *)0x0;
        if (((DAT_805924d7 != '\0') &&
            (puVar12 = (undefined *)FUN_67ff8ff0(&stack0xffffffd0), (int)param_2 < 4)) &&
           (puVar12 = (undefined *)((uint)puVar12 | param_2), -1 < (int)puVar12)) {
          sVar5 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
          uVar16 = prm_get(&DAT_82e009d0,(int)(short)(sVar5 + 0xc3),0xffffffff);
          puVar12 = (undefined *)FUN_68018a00(uVar16,param_2,1);
          return puVar12;
        }
        if (param_2 == 0x13) {
          return puVar12;
        }
        puVar12 = (undefined *)FUN_6808d878(param_1,1,param_2,param_3);
        return puVar12;
      }
      if (param_2 == 0xe) {
        iVar13 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
        if (iVar13 == -1) {
          return (undefined *)0x0;
        }
        uVar16 = 1;
      }
      else {
        if (param_2 != 0xc) goto LAB_681006f0;
        iVar13 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        if (iVar13 == -1) {
          return (undefined *)0x0;
        }
        uVar16 = 0;
      }
      prm_set(&DAT_82e009d0,0xf0,uVar16,0xffffffff);
      _DAT_802496f0 = 0xffff;
      return &DAT_802496f0;
    }
    puVar12 = (undefined *)FUN_6809d028();
    if ((int)puVar12 < 1) {
      return puVar12;
    }
    if ((int)puVar12 < 0xfa1) {
      puVar12 = (undefined *)0xfa0;
    }
    if (19999 < (int)puVar12) {
      puVar12 = (undefined *)0x4e20;
    }
    iStack_38 = 0x275;
    sVar5 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar6 = prm_get(&DAT_82e009d0,1,0xffffffff);
    uVar19 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar6 + sVar5 * 0x10));
    iVar13 = iStack_38;
    if (4 < uVar19) {
      uVar19 = 0;
    }
    iVar17 = uVar19 * 2;
    psVar1 = (short *)(iVar17 + -0x7d20106c);
    iStack_3c = (int)*psVar1;
    puVar12 = (undefined *)FUN_68096c48(0x82dfeed0,iStack_38,((uint)puVar12 & 0xffff) / 10,uVar19);
    iStack_40 = -1;
    (**(code **)(iRam82dfeed0 + 0x1c))(0x82dfeed0,iVar13,&stack0xffffffd0,&puStack_34);
    if ((int)puVar12 < (int)in_stack_ffffffd0) {
      puVar12 = in_stack_ffffffd0;
    }
    if ((int)puStack_34 < (int)puVar12) {
      puVar12 = puStack_34;
    }
    puVar9 = (undefined *)(**(code **)(iRam82dfeed0 + 8))(0x82dfeed0,iVar13,(int)(short)uVar19);
    iVar8 = iStack_3c;
    if (puVar9 == puVar12) {
      return puVar9;
    }
    puVar9 = (undefined *)(iVar13 + -0x21);
    sVar5 = (short)puVar12;
    sVar6 = sRam82dfeee4;
    sVar3 = sRam82dfeee8;
    switch(puVar9) {
    case (undefined *)0x0:
      sRam82dfeee6 = sVar5;
      break;
    case (undefined *)0x1:
      sVar3 = sVar5;
      if (puVar12 != (undefined *)0x0) {
        prm_set(&DAT_82e009d0,0xf8,0,0xa0);
        sVar6 = sRam82dfeee4;
      }
      break;
    case (undefined *)0x2:
      sRam82dfeeea = sVar5;
      break;
    case (undefined *)0x3:
      sRam82dfeeec = sVar5;
      break;
    case (undefined *)0x4:
      sRam82dfeeee = sVar5;
      break;
    case (undefined *)0x5:
      sRam82dfeef0 = sVar5;
      break;
    case (undefined *)0x6:
      sRam82dfeef2 = sVar5;
      break;
    case (undefined *)0x7:
      sRam82dfeef4 = sVar5;
      break;
    case (undefined *)0x8:
      sRam82dfeef6 = sVar5;
      break;
    case (undefined *)0x9:
      sRam82dfeef8 = sVar5;
      break;
    case (undefined *)0xa:
    case (undefined *)0xc:
    case (undefined *)0xd:
    case (undefined *)0xe:
    case (undefined *)0xf:
    case (undefined *)0x11:
    case (undefined *)0x12:
    case (undefined *)0x13:
    case (undefined *)0x14:
    case (undefined *)0x16:
    case (undefined *)0x17:
    case (undefined *)0x18:
    case (undefined *)0x19:
    case (undefined *)0x1b:
    case (undefined *)0x1c:
    case (undefined *)0x1d:
    case (undefined *)0x1e:
    case (undefined *)0x1f:
    case (undefined *)0x20:
    case (undefined *)0x21:
    case (undefined *)0x22:
    case (undefined *)0x23:
    case (undefined *)0x24:
    case (undefined *)0x25:
    case (undefined *)0x26:
    case (undefined *)0x27:
    case (undefined *)0x28:
    case (undefined *)0x29:
    case (undefined *)0x2a:
    case (undefined *)0x2b:
    case (undefined *)0x33:
    case (undefined *)0x3f:
    case (undefined *)0x40:
    case (undefined *)0x41:
    case (undefined *)0x42:
    case (undefined *)0x43:
    case (undefined *)0x44:
    case (undefined *)0x45:
    case (undefined *)0x46:
    case (undefined *)0x47:
    case (undefined *)0x48:
    case (undefined *)0x49:
    case (undefined *)0x4a:
    case (undefined *)0x4b:
    case (undefined *)0x4c:
    case (undefined *)0x4d:
    case (undefined *)0x4e:
    case (undefined *)0x4f:
    case (undefined *)0x50:
    case (undefined *)0x51:
    case (undefined *)0x52:
    case (undefined *)0x53:
    case (undefined *)0x54:
    case (undefined *)0x55:
    case (undefined *)0x56:
    case (undefined *)0x57:
    case (undefined *)0x58:
    case (undefined *)0x59:
    case (undefined *)0x68:
    case (undefined *)0x69:
    case (undefined *)0x6a:
    case (undefined *)0x6b:
    case (undefined *)0x6c:
    case (undefined *)0x6d:
    case (undefined *)0x6e:
    case (undefined *)0x6f:
    case (undefined *)0x70:
    case (undefined *)0x71:
    case (undefined *)0x72:
    case (undefined *)0x73:
    case (undefined *)0x74:
    case (undefined *)0x75:
    case (undefined *)0x76:
    case (undefined *)0x77:
    case (undefined *)0x78:
    case (undefined *)0x79:
    case (undefined *)0x7a:
    case (undefined *)0x7b:
    case (undefined *)0x7c:
    case (undefined *)0x7d:
    case (undefined *)0x7e:
    case (undefined *)0x7f:
    case (undefined *)0x80:
    case (undefined *)0x81:
    case (undefined *)0x82:
    case (undefined *)0x83:
    case (undefined *)0x84:
    case (undefined *)0x85:
    case (undefined *)0x86:
    case (undefined *)0x87:
    case (undefined *)0x88:
    case (undefined *)0x89:
    case (undefined *)0x8a:
    case (undefined *)0x8b:
    case (undefined *)0x8c:
    case (undefined *)0x8d:
    case (undefined *)0x8e:
    case (undefined *)0x8f:
    case (undefined *)0x90:
    case (undefined *)0x91:
    case (undefined *)0x92:
    case (undefined *)0x93:
    case (undefined *)0x94:
    case (undefined *)0x95:
    case (undefined *)0x96:
    case (undefined *)0x97:
    case (undefined *)0x98:
    case (undefined *)0x99:
    case (undefined *)0x9a:
    case (undefined *)0x9b:
    case (undefined *)0x9c:
    case (undefined *)0x9d:
    case (undefined *)0x9e:
    case (undefined *)0x9f:
    case (undefined *)0xa0:
    case (undefined *)0xa1:
    case (undefined *)0xa2:
    case (undefined *)0xa3:
    case (undefined *)0xa4:
    case (undefined *)0xa5:
    case (undefined *)0xa6:
    case (undefined *)0xa7:
    case (undefined *)0xa8:
    case (undefined *)0xa9:
    case (undefined *)0xaa:
    case (undefined *)0xab:
    case (undefined *)0xac:
    case (undefined *)0xad:
    case (undefined *)0xae:
    case (undefined *)0xaf:
    case (undefined *)0xb0:
    case (undefined *)0xb1:
    case (undefined *)0xb2:
    case (undefined *)0xb3:
    case (undefined *)0xb4:
    case (undefined *)0xb5:
    case (undefined *)0xb6:
    case (undefined *)0xb7:
    case (undefined *)0xb8:
    case (undefined *)0xb9:
    case (undefined *)0xba:
    case (undefined *)0xbb:
    case (undefined *)0xbc:
    case (undefined *)0xbd:
    case (undefined *)0xbe:
    case (undefined *)0xbf:
    case (undefined *)0xc0:
    case (undefined *)0xc1:
    case (undefined *)0xc2:
    case (undefined *)0xc3:
    case (undefined *)0xc4:
    case (undefined *)0xc5:
    case (undefined *)0xc6:
    case (undefined *)0xc7:
    case (undefined *)0xc8:
    case (undefined *)0xc9:
    case (undefined *)0xca:
    case (undefined *)0xcb:
    case (undefined *)0xcc:
    case (undefined *)0xcd:
    case (undefined *)0xce:
    case (undefined *)0xcf:
    case (undefined *)0xd0:
    case (undefined *)0xd1:
    case (undefined *)0xd2:
    case (undefined *)0xd3:
    case (undefined *)0xd4:
    case (undefined *)0xd5:
    case (undefined *)0xd6:
    case (undefined *)0xd7:
    case (undefined *)0xd8:
    case (undefined *)0xd9:
    case (undefined *)0xda:
    case (undefined *)0xdb:
    case (undefined *)0xdc:
    case (undefined *)0xdd:
    case (undefined *)0xde:
    case (undefined *)0xdf:
    case (undefined *)0xe0:
    case (undefined *)0xe1:
    case (undefined *)0xe2:
    case (undefined *)0xe3:
    case (undefined *)0xe4:
    case (undefined *)0xe5:
    case (undefined *)0xe6:
    case (undefined *)0xe7:
    case (undefined *)0xe8:
    case (undefined *)0xe9:
    case (undefined *)0xea:
    case (undefined *)0xeb:
    case (undefined *)0xec:
    case (undefined *)0xed:
    case (undefined *)0xee:
    case (undefined *)0xef:
    case (undefined *)0xf0:
    case (undefined *)0xf1:
    case (undefined *)0xf2:
    case (undefined *)0xf3:
    case (undefined *)0xf4:
    case (undefined *)0xf5:
    case (undefined *)0xf6:
    case (undefined *)0xf7:
    case (undefined *)0xf8:
    case (undefined *)0xf9:
    case (undefined *)0xfa:
    case (undefined *)0xfb:
    case (undefined *)0xfc:
    case (undefined *)0xfd:
    case (undefined *)0xfe:
    case (undefined *)0xff:
    case (undefined *)0x100:
    case (undefined *)0x101:
    case (undefined *)0x102:
    case (undefined *)0x103:
    case (undefined *)0x104:
    case (undefined *)0x105:
    case (undefined *)0x106:
    case (undefined *)0x107:
    case (undefined *)0x108:
    case (undefined *)0x109:
    case (undefined *)0x10a:
    case (undefined *)0x10b:
    case (undefined *)0x10c:
    case (undefined *)0x10d:
    case (undefined *)0x10e:
    case (undefined *)0x10f:
    case (undefined *)0x110:
    case (undefined *)0x111:
    case (undefined *)0x112:
    case (undefined *)0x113:
    case (undefined *)0x114:
    case (undefined *)0x115:
    case (undefined *)0x116:
    case (undefined *)0x117:
    case (undefined *)0x118:
    case (undefined *)0x119:
    case (undefined *)0x11a:
    case (undefined *)0x11b:
    case (undefined *)0x11c:
    case (undefined *)0x11d:
    case (undefined *)0x11e:
    case (undefined *)0x11f:
    case (undefined *)0x120:
    case (undefined *)0x121:
    case (undefined *)0x122:
    case (undefined *)0x123:
    case (undefined *)0x124:
    case (undefined *)0x125:
    case (undefined *)0x126:
    case (undefined *)0x127:
    case (undefined *)0x128:
    case (undefined *)0x129:
    case (undefined *)0x12a:
    case (undefined *)0x12b:
    case (undefined *)0x12c:
    case (undefined *)0x12d:
    case (undefined *)0x12e:
    case (undefined *)0x12f:
    case (undefined *)0x130:
    case (undefined *)0x131:
    case (undefined *)0x132:
    case (undefined *)0x133:
    case (undefined *)0x134:
    case (undefined *)0x135:
    case (undefined *)0x136:
    case (undefined *)0x137:
    case (undefined *)0x138:
    case (undefined *)0x139:
    case (undefined *)0x13a:
    case (undefined *)0x13b:
    case (undefined *)0x13c:
    case (undefined *)0x13d:
    case (undefined *)0x13e:
    case (undefined *)0x13f:
    case (undefined *)0x140:
    case (undefined *)0x141:
    case (undefined *)0x142:
    case (undefined *)0x143:
    case (undefined *)0x144:
    case (undefined *)0x145:
    case (undefined *)0x146:
    case (undefined *)0x147:
    case (undefined *)0x148:
    case (undefined *)0x149:
    case (undefined *)0x14a:
    case (undefined *)0x14b:
    case (undefined *)0x14c:
    case (undefined *)0x14d:
    case (undefined *)0x14e:
    case (undefined *)0x14f:
    case (undefined *)0x150:
    case (undefined *)0x151:
    case (undefined *)0x152:
    case (undefined *)0x153:
    case (undefined *)0x154:
    case (undefined *)0x155:
    case (undefined *)0x156:
    case (undefined *)0x157:
    case (undefined *)0x158:
    case (undefined *)0x159:
    case (undefined *)0x15a:
    case (undefined *)0x15b:
    case (undefined *)0x15c:
    case (undefined *)0x15d:
    case (undefined *)0x15e:
    case (undefined *)0x15f:
    case (undefined *)0x160:
    case (undefined *)0x161:
    case (undefined *)0x162:
    case (undefined *)0x163:
    case (undefined *)0x164:
    case (undefined *)0x165:
    case (undefined *)0x166:
    case (undefined *)0x167:
    case (undefined *)0x168:
    case (undefined *)0x169:
    case (undefined *)0x16a:
    case (undefined *)0x16b:
    case (undefined *)0x16c:
    case (undefined *)0x16d:
    case (undefined *)0x16e:
    case (undefined *)0x16f:
    case (undefined *)0x170:
    case (undefined *)0x171:
    case (undefined *)0x172:
    case (undefined *)0x173:
    case (undefined *)0x174:
    case (undefined *)0x175:
    case (undefined *)0x176:
    case (undefined *)0x177:
    case (undefined *)0x178:
    case (undefined *)0x179:
    case (undefined *)0x17a:
    case (undefined *)0x17b:
    case (undefined *)0x17c:
    case (undefined *)0x17d:
    case (undefined *)0x17e:
    case (undefined *)0x17f:
    case (undefined *)0x180:
    case (undefined *)0x181:
    case (undefined *)0x182:
    case (undefined *)0x183:
    case (undefined *)0x184:
    case (undefined *)0x185:
    case (undefined *)0x186:
    case (undefined *)0x187:
    case (undefined *)0x188:
    case (undefined *)0x189:
    case (undefined *)0x18a:
    case (undefined *)0x18b:
    case (undefined *)0x18c:
    case (undefined *)0x18d:
    case (undefined *)0x18e:
    case (undefined *)0x18f:
    case (undefined *)0x190:
    case (undefined *)0x191:
    case (undefined *)0x192:
    case (undefined *)0x193:
    case (undefined *)0x194:
    case (undefined *)0x195:
    case (undefined *)0x196:
    case (undefined *)0x197:
    case (undefined *)0x198:
    case (undefined *)0x199:
    case (undefined *)0x19a:
    case (undefined *)0x19b:
    case (undefined *)0x19c:
    case (undefined *)0x19d:
    case (undefined *)0x19e:
    case (undefined *)0x19f:
    case (undefined *)0x1a0:
    case (undefined *)0x1a1:
    case (undefined *)0x1a2:
    case (undefined *)0x1a3:
    case (undefined *)0x1a4:
    case (undefined *)0x1a5:
    case (undefined *)0x1a6:
    case (undefined *)0x1a7:
    case (undefined *)0x1a8:
    case (undefined *)0x1a9:
    case (undefined *)0x1aa:
    case (undefined *)0x1ab:
    case (undefined *)0x1ac:
    case (undefined *)0x1ad:
    case (undefined *)0x1ae:
    case (undefined *)0x1af:
    case (undefined *)0x1b0:
    case (undefined *)0x1b1:
    case (undefined *)0x1b2:
    case (undefined *)0x1b3:
    case (undefined *)0x1b4:
    case (undefined *)0x1b5:
    case (undefined *)0x1b6:
    case (undefined *)0x1b7:
    case (undefined *)0x1b8:
    case (undefined *)0x1b9:
    case (undefined *)0x1ba:
    case (undefined *)0x1bb:
    case (undefined *)0x1bc:
    case (undefined *)0x1bd:
    case (undefined *)0x1be:
    case (undefined *)0x1bf:
    case (undefined *)0x1c0:
    case (undefined *)0x1c1:
    case (undefined *)0x1c2:
    case (undefined *)0x1c3:
    case (undefined *)0x1c4:
    case (undefined *)0x1c5:
    case (undefined *)0x1c6:
    case (undefined *)0x1c7:
    case (undefined *)0x1c8:
    case (undefined *)0x1c9:
    case (undefined *)0x1ca:
    case (undefined *)0x1cb:
    case (undefined *)0x1cc:
    case (undefined *)0x1cd:
    case (undefined *)0x1ce:
    case (undefined *)0x1cf:
    case (undefined *)0x1d0:
    case (undefined *)0x1d1:
    case (undefined *)0x1d2:
    case (undefined *)0x1d3:
    case (undefined *)0x1d4:
    case (undefined *)0x1d5:
    case (undefined *)0x1d6:
    case (undefined *)0x1d7:
    case (undefined *)0x1d8:
    case (undefined *)0x1d9:
    case (undefined *)0x1da:
    case (undefined *)0x1db:
    case (undefined *)0x1dc:
    case (undefined *)0x1dd:
    case (undefined *)0x1de:
    case (undefined *)0x1df:
    case (undefined *)0x1e0:
    case (undefined *)0x1e1:
    case (undefined *)0x1e2:
    case (undefined *)0x1e3:
    case (undefined *)0x1e4:
    case (undefined *)0x1e5:
    case (undefined *)0x1e6:
    case (undefined *)0x1e7:
    case (undefined *)0x1e8:
    case (undefined *)0x1e9:
    case (undefined *)0x1ea:
    case (undefined *)0x1eb:
    case (undefined *)0x1ec:
    case (undefined *)0x1ed:
    case (undefined *)0x1ee:
    case (undefined *)0x1ef:
    case (undefined *)0x1f0:
    case (undefined *)0x1f1:
    case (undefined *)0x1f2:
    case (undefined *)0x1f3:
    case (undefined *)0x1f4:
    case (undefined *)0x1f5:
    case (undefined *)0x1f6:
    case (undefined *)0x1f7:
    case (undefined *)0x1f8:
    case (undefined *)0x1f9:
    case (undefined *)0x1fa:
    case (undefined *)0x1fb:
    case (undefined *)0x1fc:
    case (undefined *)0x1fd:
    case (undefined *)0x1fe:
    case (undefined *)0x1ff:
    case (undefined *)0x200:
    case (undefined *)0x201:
    case (undefined *)0x202:
    case (undefined *)0x203:
    case (undefined *)0x204:
    case (undefined *)0x205:
    case (undefined *)0x206:
    case (undefined *)0x207:
    case (undefined *)0x208:
    case (undefined *)0x209:
    case (undefined *)0x20a:
    case (undefined *)0x20b:
    case (undefined *)0x20c:
    case (undefined *)0x20d:
    case (undefined *)0x20e:
    case (undefined *)0x20f:
    case (undefined *)0x210:
    case (undefined *)0x211:
    case (undefined *)0x212:
    case (undefined *)0x213:
    case (undefined *)0x214:
    case (undefined *)0x215:
    case (undefined *)0x216:
    case (undefined *)0x217:
    case (undefined *)0x218:
    case (undefined *)0x219:
    case (undefined *)0x21a:
    case (undefined *)0x21b:
    case (undefined *)0x21c:
    case (undefined *)0x21d:
    case (undefined *)0x21e:
    case (undefined *)0x21f:
    case (undefined *)0x220:
    case (undefined *)0x221:
    case (undefined *)0x222:
    case (undefined *)0x223:
    case (undefined *)0x224:
    case (undefined *)0x225:
    case (undefined *)0x226:
    case (undefined *)0x227:
    case (undefined *)0x228:
    case (undefined *)0x229:
    case (undefined *)0x22a:
    case (undefined *)0x22b:
    case (undefined *)0x22c:
    case (undefined *)0x22d:
    case (undefined *)0x22e:
    case (undefined *)0x22f:
    case (undefined *)0x230:
    case (undefined *)0x231:
    case (undefined *)0x232:
    case (undefined *)0x233:
    case (undefined *)0x234:
    case (undefined *)0x235:
    case (undefined *)0x236:
    case (undefined *)0x237:
    case (undefined *)0x238:
    case (undefined *)0x239:
    case (undefined *)0x23a:
    case (undefined *)0x23b:
    case (undefined *)0x23c:
    case (undefined *)0x23d:
    case (undefined *)0x23e:
    case (undefined *)0x23f:
    case (undefined *)0x240:
    case (undefined *)0x241:
    case (undefined *)0x242:
    case (undefined *)0x243:
    case (undefined *)0x244:
    case (undefined *)0x245:
    case (undefined *)0x246:
    case (undefined *)0x247:
    case (undefined *)0x248:
    case (undefined *)0x249:
    case (undefined *)0x24a:
    case (undefined *)0x24b:
    case (undefined *)0x24c:
    case (undefined *)0x24d:
    case (undefined *)0x24e:
    case (undefined *)0x24f:
    case (undefined *)0x250:
    case (undefined *)0x251:
    case (undefined *)0x25c:
    case (undefined *)0x25d:
      goto switchD_680a3de0_caseD_2b;
    case (undefined *)0xb:
      sRam82dfeefa = sVar5;
      break;
    case (undefined *)0x10:
      sRam82dfef02 = sVar5;
      break;
    case (undefined *)0x15:
      sRam82dfef0a = sVar5;
      break;
    case (undefined *)0x1a:
      sRam82dfef12 = sVar5;
      break;
    case (undefined *)0x2c:
      sRam82dfef1a = sVar5;
      break;
    case (undefined *)0x2d:
      sRam82dfef1c = sVar5;
      break;
    case (undefined *)0x2e:
      sRam82dfef1e = sVar5;
      break;
    case (undefined *)0x2f:
      sRam82dfef20 = sVar5;
      break;
    case (undefined *)0x30:
      sRam82dfef22 = sVar5;
      break;
    case (undefined *)0x31:
      sRam82dfef24 = sVar5;
      break;
    case (undefined *)0x32:
      sRam82dfef26 = sVar5;
      break;
    case (undefined *)0x34:
      sRam82dfef2a = sVar5;
      break;
    case (undefined *)0x35:
      sRam82dfef28 = sVar5;
      break;
    case (undefined *)0x36:
      sRam82dfef2c = sVar5;
      break;
    case (undefined *)0x37:
      sRam82dfef2e = sVar5;
      break;
    case (undefined *)0x38:
      sRam82dfef30 = sVar5;
      break;
    case (undefined *)0x39:
      sRam82dfef32 = sVar5;
      break;
    case (undefined *)0x3a:
      sRam82dfef34 = sVar5;
      break;
    case (undefined *)0x3b:
      if ((_DAT_82e0b824 != 3) && ((undefined *)(DAT_82e0b81d - 7) < (undefined *)0x3)) {
        return (undefined *)(DAT_82e0b81d - 7);
      }
      sRam82dfef36 = sVar5;
      FUN_67fdf328(0x82e0b71c);
      sVar6 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case (undefined *)0x3c:
      sRam82dfef38 = sVar5;
      break;
    case (undefined *)0x3d:
      sRam82dfef3a = sVar5;
      break;
    case (undefined *)0x3e:
      sRam82dfef3c = sVar5;
      break;
    case (undefined *)0x5a:
      sRam82dfef3e = sVar5;
      break;
    case (undefined *)0x5b:
      sRam82dfef40 = sVar5;
      break;
    case (undefined *)0x5c:
      sRam82dfef42 = sVar5;
      break;
    case (undefined *)0x5d:
      sRam82dfef44 = sVar5;
      break;
    case (undefined *)0x5e:
      sRam82dfef46 = sVar5;
      break;
    case (undefined *)0x5f:
      sRam82dfef48 = sVar5;
      break;
    case (undefined *)0x60:
      sRam82dfef4a = sVar5;
      break;
    case (undefined *)0x61:
      sRam82dfef4c = sVar5;
      break;
    case (undefined *)0x62:
      sRam82dfef4e = sVar5;
      break;
    case (undefined *)0x63:
      sRam82dfef50 = sVar5;
      break;
    case (undefined *)0x64:
      sRam82dfef52 = sVar5;
      break;
    case (undefined *)0x65:
      sRam82dfef54 = sVar5;
      break;
    case (undefined *)0x66:
      sRam82dfef56 = sVar5;
      break;
    case (undefined *)0x67:
      sRam82dfef58 = sVar5;
      break;
    case (undefined *)0x252:
      DAT_80592502 = puVar12 != (undefined *)0x0;
      FUN_680a34b8();
      sVar6 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case (undefined *)0x253:
      DAT_80592501 = SUB41(puVar12,0);
      if (puVar12 != (undefined *)0x0) {
        DAT_80592501 = 1;
      }
      break;
    case (undefined *)0x254:
      if (puVar12 != puRam82dfef5c) {
        FUN_67fdfc68(0x80592500,puVar12);
        sVar6 = sRam82dfeee4;
        sVar3 = sRam82dfeee8;
        puRam82dfef5c = puVar12;
      }
      break;
    case (undefined *)0x255:
      *(short *)(iVar17 + -0x7d2010a0) = sVar5;
      FUN_67fde6b0(0x82dfeed0,uVar19);
      sVar6 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case (undefined *)0x256:
      *(short *)(iVar17 + -0x7d2010a0) = sVar5;
      sVar6 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case (undefined *)0x257:
      puVar12 = (undefined *)FUN_67fdfc18(0x80592500,0x7d,puVar12);
      uRam82dfef74 = SUB42(puVar12,0);
      FUN_67fdfc78(0x80592500,puVar12);
      sVar6 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case (undefined *)0x258:
      puVar12 = (undefined *)FUN_67fdfc18(0x80592500,0x22,puVar12);
      uRam82dfef76 = SUB42(puVar12,0);
      FUN_67fdfc88(0x80592500,puVar12);
      sVar6 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case (undefined *)0x259:
      puVar12 = (undefined *)FUN_67fdfc18(0x80592500,0x29,puVar12);
      uRam82dfef78 = SUB42(puVar12,0);
      FUN_67fdfcb8(0x80592500,puVar12);
      sVar6 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case (undefined *)0x25a:
      *(short *)(iVar17 + -0x7d201096) = sVar5;
      sVar6 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case (undefined *)0x25b:
      if ((puVar12 != (undefined *)(int)*psVar1) &&
         (*psVar1 = sVar5, sVar6 = sRam82dfeee4, sVar3 = sRam82dfeee8, 1 < uVar19 - 1)) {
        FUN_680967b0(0x82dfeed0,uVar19);
        sVar6 = sRam82dfeee4;
        sVar3 = sRam82dfeee8;
      }
      break;
    case (undefined *)0x25e:
    case (undefined *)0x25f:
    case (undefined *)0x260:
    case (undefined *)0x261:
    case (undefined *)0x262:
    case (undefined *)0x263:
      iStack_40 = iStack_3c;
      FUN_67fde558(0x82dfeed0,iVar13,puVar12,uVar19);
      bVar21 = true;
      goto LAB_680a42ca;
    case (undefined *)0x264:
      bVar21 = puVar12 != (undefined *)0x0;
LAB_680a42ca:
      *(bool *)(uVar19 * 0x31 + iVar8 + -0x7d2004e6) = bVar21;
      sVar6 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    default:
      sVar6 = sVar5;
      if (iVar13 != 0) {
        return puVar9;
      }
    }
    sRam82dfeee8 = sVar3;
    sRam82dfeee4 = sVar6;
    (**(code **)(iRam82dfeed0 + 100))(0x82dfeed0);
    puVar10 = (undefined *)FUN_680a6c30(0x82dfeed4);
    puVar9 = puVar10;
    if (0 < (int)puVar10) {
      puVar18 = (undefined *)0x0;
      do {
        puVar11 = (undefined4 *)FUN_680a6bf8(0x82dfeed4,(int)(short)puVar18);
        puVar9 = (undefined *)0x0;
        if (puVar11 != (undefined4 *)0x0) {
          puVar9 = (undefined *)(**(code **)*puVar11)(puVar11,&stack0xffffffd4);
        }
        puVar18 = puVar18 + 1;
      } while (puVar10 != puVar18);
    }
    if (iStack_38 < 0xa2) {
      if (iStack_38 == 0x7b) {
        puVar12 = (undefined *)FUN_67fe3410(0x80592500,0x7b,0,puVar12);
        return puVar12;
      }
      puVar9 = (undefined *)FUN_6809dbd8(0x80592500,iStack_38,0,puVar12);
    }
switchD_680a3de0_caseD_2b:
    return puVar9;
  }
code_r0x6808d878:
  if ((param_2 == 0x13) && (iVar17 = FUN_6809f9e0(0x31), iVar13 = _DAT_82e4e958, iVar17 != 0)) {
    uVar16 = FUN_68099ae8(0);
    if (iVar13 == 0) {
      FUN_68099ab0(s_LATENCY_FIX_ON_6808e644,uVar16);
      _DAT_82e4e958 = 1;
    }
    else {
      FUN_68099ab0(s_LATENCY_FIX_OFF_6808e634,uVar16);
      _DAT_82e4e958 = 0;
    }
  }
  uStack_64 = 0x320000;
  uStack_60 = 0xffff;
  FUN_6809f890(0x82e02518,&uStack_64);
  iVar13 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((iVar13 == 0) || (iVar13 = prm_get(&DAT_82e009d0,0xd5,0xffffffff), iVar13 == 0)) {
    uVar19 = 0;
  }
  else {
    uVar19 = FUN_6809f9e0(0x2a);
    uVar19 = uVar19 ^ 1;
  }
  iVar13 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((uVar19 == 0) && (iVar13 != 0)) {
    iVar13 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    uVar19 = (uint)(iVar13 == 6);
  }
  if (_DAT_8059259c != 0) {
    iVar13 = 0;
    do {
      iVar17 = FUN_68065c80(param_1 + 0xe,iVar13);
      if (iVar17 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar17 = FUN_68065c80(param_1 + 0xe,iVar13);
      if (iVar17 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) goto LAB_6808dd8a;
        break;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != 0x200);
  }
  iVar13 = FUN_6809f9e0(0x31);
  if (iVar13 != 0) {
    if (_DAT_8059259c != 0) {
      iVar13 = 0;
      do {
        iVar17 = FUN_68065c80(param_1 + 0xe,iVar13);
        if (iVar17 == 0) {
          _DAT_8059259c = 0;
          iVar13 = FUN_6809be40();
          goto joined_r0x6808d9e8;
        }
        iVar17 = FUN_68065c80(param_1 + 0xe,iVar13);
        if (iVar17 == _DAT_8059259c) goto LAB_6808da02;
        iVar13 = iVar13 + 1;
      } while (iVar13 != 0x200);
    }
    iVar13 = FUN_6809be40();
joined_r0x6808d9e8:
    if (((iVar13 == 1) || (iVar13 = FUN_6809be40(), iVar13 == 4 || uVar19 != 0)) ||
       (iVar13 = FUN_6809be40(), iVar13 == 5)) {
LAB_6808da02:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((DAT_82e0e755 != 2) ||
         ((iVar13 = FUN_6809ef98(0x82e01144,0x36,0), iVar13 != 2 &&
          ((DAT_82e0e755 != 2 || (iVar13 = FUN_6809ef98(0x82e01144,0x36,0), iVar13 != 1)))))) {
        if (DAT_82e0e755 == 1) {
          iVar13 = FUN_6809ef98(0x82e01144,0x36,0);
          if (iVar13 != 1 && uVar19 == 0) {
            return (undefined *)0x1;
          }
        }
        else if (uVar19 == 0) {
          return (undefined *)0x1;
        }
      }
      iVar13 = prj_get_param(0x82e2cd08,0,0);
      goto LAB_6808dc52;
    }
  }
  iStack_84 = 0x320000;
  uStack_80 = 0xffff;
  iVar13 = FUN_6809f890(0x82e02518,&iStack_84);
  if (_DAT_805925a4 != 0) {
    iVar17 = FUN_6809be40();
    if (iVar17 == 1) {
LAB_6808db6c:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      iVar13 = FUN_680a4788();
      if (iVar13 != 0) {
        return (undefined *)0x1;
      }
      sVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar13 = prm_get(&DAT_82e009d0,0xf8,(int)sVar5);
      uVar16 = prj_get_param(0x82e2cd08,0,0);
      sVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
      if (iVar13 < 1) {
        prm_set(&DAT_82e009d0,0xf8,1,(int)sVar5);
        uVar16 = FUN_6809eaa8(uVar16);
        thunk_EXT_FUN_0000e680(&iStack_4c,s_Mute__s____d_6808ea00,uVar16,param_2 + 1);
        uVar16 = FUN_68099ae8(0);
        FUN_68099ab0(&iStack_4c,uVar16);
        uVar16 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar16,1);
        if (_DAT_805925a4 != 3) {
          return (undefined *)0x1;
        }
        uVar16 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar14 = 1;
      }
      else {
        prm_set(&DAT_82e009d0,0xf8,0,(int)sVar5);
        uVar16 = FUN_6809eaa8(uVar16);
        thunk_EXT_FUN_0000e680(&iStack_4c,s_Unmute__s____d_6808e924,uVar16,param_2 + 1);
        uVar16 = FUN_68099ae8(0);
        FUN_68099ab0(&iStack_4c,uVar16);
        uVar16 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar16,0);
        if (_DAT_805925a4 != 3) {
          return (undefined *)0x1;
        }
        uVar16 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar14 = 0;
      }
      FUN_68007658(0,uVar14,uVar16,10);
      return (undefined *)0x1;
    }
    iVar17 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar17 == 4) || (iVar17 == 3)) ||
       ((iVar8 == 3 && (iVar17 == 2 && uVar7 < 0x80000000) ||
        (iVar17 = FUN_6809be40(), iVar13 == 0x25 && iVar17 == 0x1f)))) goto LAB_6808db6c;
  }
  iVar13 = FUN_6809f9e0(0x24);
  if (iVar13 != 0) {
    iVar13 = FUN_6809be40();
    if ((iVar13 == 0x22) || (iVar13 = FUN_6809be40(), iVar13 == 0x36)) {
LAB_6808db56:
      FUN_680fa7d8(iVar13,1,param_2);
      return (undefined *)0x1;
    }
    if (_DAT_8059259c != 0) {
      iVar13 = 0;
      do {
        iVar17 = FUN_68065c80(param_1 + 0xe,iVar13);
        if (iVar17 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar17 = FUN_68065c80(param_1 + 0xe,iVar13);
        if (iVar17 == _DAT_8059259c) {
          if (*(int *)(iVar17 + 0x1b18) == 0) {
            iVar17 = FUN_6809be40();
            iVar13 = 1;
            if (iVar17 == 1) goto LAB_6808db56;
          }
          break;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != 0x200);
    }
  }
  iVar13 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (((iVar13 < 5) && (iVar13 = FUN_6809f9e0(0x2a), iVar13 == 0)) &&
     (iVar13 = FUN_680f9b88(param_1,1,param_2), iVar13 != 0)) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    return (undefined *)0x1;
  }
  if (_DAT_8059259c != 0) {
LAB_6808dd8a:
    iVar13 = 0;
    do {
      iVar17 = FUN_68065c80(param_1 + 0xe,iVar13);
      if (iVar17 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar17 = FUN_68065c80(param_1 + 0xe,iVar13);
      if (iVar17 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6809f9e0(0x2a);
          goto LAB_6808de40;
        }
        break;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != 0x200);
  }
  iVar13 = FUN_6809f9e0(0x31);
  if ((iVar13 != 0) && (iVar13 = FUN_6809be40(), iVar13 == 1)) goto LAB_6808ddda;
  FUN_6809f9e0(0x2a);
LAB_6808de40:
  if (_DAT_8059259c != 0) {
    iVar13 = 0;
    do {
      iVar17 = FUN_68065c80(param_1 + 0xe,iVar13);
      if (iVar17 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar17 = FUN_68065c80(param_1 + 0xe,iVar13);
      if (iVar17 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6810d408(_DAT_8059259c,param_2,param_3);
          return (undefined *)0x1;
        }
        break;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != 0x200);
  }
  iVar13 = FUN_6809f9e0(0x2a);
  if ((iVar13 == 0) || (iVar13 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar13 < 1))
  goto switchD_6808ded0_caseD_8;
  uVar7 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  switch(param_2) {
  case 0:
    if ((uVar7 - 2 < 3) || ((uVar7 < 7 && ((1 << (uVar7 & 0xff) & 0x43U) != 0)))) break;
    goto switchD_6808ded0_caseD_2;
  case 1:
    if (2 < uVar7 - 2) {
      uVar16 = FUN_68099ae8(0);
      if (4 < (int)uVar7) goto LAB_6808dfd0;
      goto LAB_6808e4da;
    }
    break;
  case 2:
  case 5:
    goto switchD_6808ded0_caseD_2;
  case 3:
    iVar13 = FUN_6809ee20();
    if (iVar13 == 0) goto switchD_6808ded0_caseD_6;
    if (uVar7 - 2 < 3) break;
    goto switchD_6808dfb4_caseD_9;
  case 4:
    if ((int)uVar7 < 1) {
      iVar13 = FUN_6809ef98(0x82e01144,0x36,0);
      if (iVar13 != 0) goto switchD_6808dfb4_caseD_4;
      iVar13 = FUN_680839b0(0x82e0d660);
      if (iVar13 != 0) goto switchD_6808dfb4_caseD_9;
      iVar13 = FUN_6809be40();
      if (iVar13 != 0x11) {
        return (undefined *)0x1;
      }
      iVar13 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar13 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x77,10,0);
        _DAT_802496f0 = 0xffff;
        return (undefined *)0x1;
      }
      uVar16 = FUN_68099ae8(0);
      FUN_68099ab0(s_Not_Available_802403f2,uVar16);
      break;
    }
    goto switchD_6808ded0_caseD_2;
  case 6:
  case 7:
  case 0xc:
  case 0xd:
  case 0xe:
switchD_6808ded0_caseD_6:
    if (uVar7 != 0) {
      if ((int)uVar7 < 2) {
        if (uVar7 != 1) {
          return (undefined *)0x1;
        }
        goto LAB_6808e660;
      }
      goto switchD_6808dfb4_caseD_4;
    }
    break;
  case 0xb:
  case 0xf:
    FUN_680a6c90(&DAT_82dffc88,0x88,1,0);
    break;
  case 0x13:
    if (1 < (int)uVar7) goto switchD_6808dfb4_caseD_4;
    if (uVar7 == 1) goto LAB_6808e660;
    iVar13 = FUN_6809ef98(0x82e01144,0x36,0);
    if ((iVar13 == 2) || (iVar13 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar13 != 0))
    goto switchD_6808dfb4_caseD_9;
  }
switchD_6808ded0_caseD_8:
  iVar13 = FUN_6809f9e0(0x2a);
  if ((iVar13 != 0) &&
     ((DAT_82e0e755 == 2 && (iVar13 = FUN_6809ef98(0x82e01144,0x36,0), iVar13 == 2)))) {
    FUN_680a8190(&DAT_82dffc88,0x7c,0);
    switch(param_2) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 0xc:
    case 0xd:
    case 0x13:
      goto switchD_6808dfb4_caseD_4;
    default:
      break;
    case 9:
      goto switchD_6808dfb4_caseD_9;
    }
  }
  iVar13 = FUN_6809f9e0(0x2a);
  if (((iVar13 != 0) && (iVar13 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar13 == -1)) &&
     ((DAT_82e0e755 != 2 || (iVar13 = FUN_6809ef98(0x82e01144,0x36,0), iVar13 != 2)))) {
    iVar13 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    switch(param_2) {
    case 3:
      if ((1 < iVar13) && ((iVar17 = FUN_6809ee20(), 2 < iVar13 - 2U || (iVar17 == 0))))
      goto switchD_6808dfb4_caseD_4;
      break;
    case 4:
    case 0xc:
    case 0xd:
      if (0 < iVar13) {
switchD_6808ded0_caseD_2:
        uVar16 = FUN_68099ae8(0);
LAB_6808e4da:
        FUN_68099ab0(s_Please__Exit_PATTERN_SELECT_802403ae,uVar16);
        return (undefined *)0x1;
      }
      break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
      break;
    case 0x13:
      if (1 < iVar13) goto switchD_6808dfb4_caseD_4;
      if (iVar13 == 1) {
LAB_6808e660:
        uVar16 = FUN_68099ae8(0);
        FUN_68099ab0(s_Please__Stop_PATTERN_80240380,uVar16);
        return (undefined *)0x1;
      }
    }
  }
  bVar2 = DAT_82e0e755;
  iVar13 = FUN_6809f9e0(0x2a);
  if ((((iVar13 != 0) && ((iVar13 = FUN_6809be40(), iVar13 == 0xd && (param_2 < 0x14)))) &&
      (((1 << (param_2 & 0xff) & 0x8f4ffU) != 0 || ((param_2 == 0xb && (1 < bVar2)))))) ||
     ((iVar13 = FUN_6809f9e0(0x2a), iVar13 != 0 &&
      (((iVar13 = FUN_6809be40(), iVar13 == 0xe && (param_2 < 0x14)) &&
       ((1 << (param_2 & 0xff) & 0x8fcf4U) != 0)))))) goto switchD_6808dfb4_caseD_4;
  iVar13 = FUN_6809f9e0(0x2a);
  if (((iVar13 == 0) && (iVar13 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar13)) &&
     (iVar13 = FUN_680fab78(param_1,1,param_2,param_3), iVar13 != 0)) {
    return (undefined *)0x1;
  }
  iVar13 = prj_get_param(0x82e2cd08,0,0);
  iVar17 = FUN_6809f9e0(0x22);
  if (iVar17 != 0) {
    FUN_680a6c40(0x11,param_2 + iVar13 * 0x10);
    return (undefined *)0x1;
  }
  iVar17 = FUN_6809f9e0(0x19);
  if ((iVar17 != 0) &&
     ((iVar17 = FUN_6809be40(), iVar17 == 4 || (iVar17 = FUN_6809be40(), iVar17 == 0x10)))) {
LAB_6808ddda:
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
    return (undefined *)0x1;
  }
  iVar17 = FUN_6809f9e0(0x31);
  if (iVar17 != 0) {
    iVar17 = FUN_6809be40();
    if ((iVar17 == 1) ||
       ((iVar17 = FUN_6809be40(), iVar17 == 0xe &&
        (((DAT_82e0e755 == 2 && (iVar17 = FUN_6809ef98(0x82e01144,0x36,0), iVar17 == 1)) ||
         ((DAT_82e0e755 == 1 && (iVar17 = FUN_6809ef98(0x82e01144,0x36,0), iVar17 == 1)))))))) {
LAB_6808e296:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((((DAT_82e0e755 != 2) ||
           ((iVar17 = FUN_6809ef98(0x82e01144,0x36,0), iVar17 != 2 &&
            ((DAT_82e0e755 != 2 || (iVar17 = FUN_6809ef98(0x82e01144,0x36,0), iVar17 != 1)))))) &&
          ((DAT_82e0e755 != 1 || (iVar17 = FUN_6809ef98(0x82e01144,0x36,0), iVar17 != 1)))) &&
         (iVar17 = FUN_6809be40(), iVar17 != 0x11)) {
        return (undefined *)0x1;
      }
      goto LAB_6808dc52;
    }
    iVar17 = FUN_6809be40();
    if (iVar17 == 0x11) {
      iVar17 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar17 == 4) || (iVar17 == 3)) || (iVar8 == 3 && (iVar17 == 2 && uVar7 < 0x80000000)))
      goto LAB_6808e296;
    }
  }
  iVar17 = FUN_6809f9e0(0x19);
  if ((iVar17 != 0) &&
     ((((iVar17 = FUN_6809be40(), iVar17 == 1 && (DAT_82e0e755 == 2)) &&
       (iVar17 = FUN_6809ef98(0x82e01144,0x36,0), iVar17 == 2)) ||
      ((iVar17 = FUN_6809be40(), iVar17 == 0xe &&
       (((DAT_82e0e755 == 2 && (iVar17 = FUN_6809ef98(0x82e01144,0x36,0), iVar17 == 1)) ||
        ((DAT_82e0e755 == 1 && (iVar17 = FUN_6809ef98(0x82e01144,0x36,0), iVar17 == 1)))))))))) {
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
LAB_6808dc52:
    uVar16 = FUN_6809eaa8(iVar13);
    thunk_EXT_FUN_0000e680(&iStack_4c,s__s____d_802403ea,uVar16,param_2 + 1);
    uVar16 = FUN_68099ae8(0);
    FUN_68099ab0(&iStack_4c,uVar16);
    return (undefined *)0x1;
  }
  iVar13 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if ((iVar13 == 0) && (iVar13 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar13 == 0)) {
    bVar21 = false;
  }
  else {
    bVar21 = true;
  }
  iVar13 = FUN_6809f9e0(0x2a);
  if (iVar13 != 0) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    iVar13 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar13 == 0) {
      switch(param_2) {
      case 0:
        if ((param_3 != 0) &&
           (((((iVar13 = FUN_6809be40(), iVar13 == 1 || (iVar13 = FUN_6809be40(), iVar13 == 5)) ||
              ((iVar13 = FUN_6809be40(), iVar13 == 0x10 ||
               ((iVar13 = FUN_6809be40(), iVar13 == 8 || (iVar13 = FUN_6809be40(), iVar13 == 0xe))))
              )) || (iVar13 = FUN_6809be40(), iVar13 == 4)) ||
            ((((iVar13 = FUN_6809be40(), iVar13 == 0x18 ||
               (iVar13 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar13)) ||
              (iVar13 = FUN_6809be40(), iVar13 == 0x27)) ||
             (iVar13 = FUN_6809be40(), iVar13 == 0x1e)))))) {
          iVar13 = sys_get(&DAT_80591adc,0xac,0);
          uVar16 = 0x4b;
          if (iVar13 == 0) {
            uVar16 = 0x4a;
          }
          FUN_6809e748(0x82dfd314,uVar16,0);
          FUN_68099628(&DAT_80591adc,0xac,iVar13 == 0,0);
          FUN_680a29c8(0x833b8504);
          return (undefined *)0x1;
        }
        break;
      case 1:
        goto switchD_6808e194_caseD_1;
      case 2:
        goto switchD_6808e194_caseD_2;
      case 3:
        goto switchD_6808e194_caseD_3;
      case 4:
        if (((param_3 != 0) && (iVar13 = FUN_6809be40(), iVar13 == 1)) &&
           (iVar13 = FUN_68087cd0(), iVar13 == 0)) {
          FUN_680a0058(0x32);
          FUN_680a2b80(0x82e01144,0x11,2,0);
          return (undefined *)0x1;
        }
        break;
      case 5:
        if ((param_3 != 0) && (iVar13 = FUN_6809be40(), iVar13 == 1)) {
          uVar19 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar13 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar19 >> 4) + 0x17,0xffffffff);
          if (iVar13 == 0) {
            uVar16 = 0x21;
          }
          else {
            uVar16 = 0x71;
          }
          FUN_6809e748(0x82dfd314,uVar16,0);
          return (undefined *)0x1;
        }
        break;
      case 6:
        if ((param_3 != 0) &&
           ((iVar13 = FUN_6809be40(), iVar13 == 1 || (iVar13 = FUN_6809be40(), iVar13 == 0x11)))) {
          FUN_680a0058(0x1b);
          return (undefined *)0x1;
        }
        break;
      case 7:
        if ((param_3 != 0) &&
           ((iVar13 = FUN_6809be40(), iVar13 == 1 || (iVar13 = FUN_6809be40(), iVar13 == 0x11)))) {
          FUN_680a0058(0x1a);
          return (undefined *)0x1;
        }
        break;
      case 8:
        if (param_3 != 0) {
          iVar13 = FUN_6809be40();
          if (iVar13 == 0x16) {
            iVar13 = FUN_680a8190(&DAT_82dffc88,0x46,0);
            uVar16 = 2;
            if (iVar13 == 2) {
              uVar16 = 3;
            }
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar16,0);
            iVar13 = sys_get(&DAT_80591adc,9,0);
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar13 != 2) << 1,0);
            FUN_680a29c8(0x833b8504);
          }
          else {
            iVar13 = FUN_6809be40();
            if (((iVar13 != 0xd) && (iVar13 = FUN_6809be40(), iVar13 != 0xe)) &&
               ((iVar13 = FUN_6809be40(), iVar13 != 0xf &&
                ((iVar13 = FUN_6809be40(), iVar13 != 1 ||
                 (iVar13 = FUN_6809ef98(0x82e01144,0x36,0), iVar13 != 2)))))) {
              iVar13 = FUN_6809be40();
              uVar19 = sys_get(&DAT_80591adc,9,iVar13 == 0x11);
              if (iVar13 == 0x11) {
                if (uVar19 < 3) {
                  uVar19 = *(uint *)(&DAT_6808f238 + uVar19 * 4);
                }
              }
              else {
                uVar19 = (uint)(uVar19 == 0) << 1;
              }
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar19,0);
              FUN_68099628(&DAT_80591adc,9,uVar19,iVar13 == 0x11);
              FUN_680a29c8(0x833b8504);
              iVar13 = FUN_6809be40();
              bVar21 = iVar13 == 0x11;
              uVar16 = sys_get(&DAT_80591adc,9,bVar21);
              FUN_6808c770(&DAT_82dffc88,&iStack_4c,0x46,uVar16,bVar21);
              ptn_settings_labels(&DAT_82dffc88,&iStack_84,0x46,bVar21);
              iVar13 = thunk_EXT_FUN_0000f562(&iStack_84);
              *(undefined2 *)((int)&iStack_84 + iVar13) = 0x20;
              uVar16 = thunk_EXT_FUN_0000f636(&iStack_84,&iStack_4c);
              FUN_68031b08(uVar16,3,0x46,0x5dc);
              return (undefined *)0x1;
            }
            iVar13 = sys_get(&DAT_80591adc,9,0);
            uVar16 = 2;
            if (iVar13 == 2) {
              uVar16 = 3;
            }
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar13 != 2) << 1,0);
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar16,0);
            FUN_680a29c8(0x833b8504);
          }
          uVar16 = FUN_6809f890(0x82e02518,&stack0xffffffd4);
          FUN_68085248(0x82e02518,&iStack_84,&stack0xffffffd4,uVar16);
          FUN_68085298(0x82e02518,auStack_5c,&stack0xffffffd4);
          thunk_EXT_FUN_0000e680(&iStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar16 = FUN_68099ae8(0);
          uVar14 = 0x46;
LAB_6808f11c:
          FUN_68031b08(&iStack_4c,3,uVar14,uVar16);
          return (undefined *)0x1;
        }
        break;
      case 9:
        if (param_3 != 0) {
          iVar13 = FUN_6809be40();
          if (iVar13 != 0xe) {
            FUN_6809be40();
          }
          iVar13 = FUN_6809be40();
          bVar21 = iVar13 == 0x11;
          iVar13 = sys_get(&DAT_80591adc,0xb,bVar21);
          iVar17 = iVar13 + 1;
          if (2 < iVar13) {
            iVar17 = 0;
          }
          FUN_680a6c90(&DAT_82dffc88,0x45,iVar17,0);
          FUN_68099628(&DAT_80591adc,0xb,iVar17,bVar21);
          FUN_680a29c8(0x833b8504);
          if (DAT_82e0e755 == 1) {
            post_cmd(0x14,0,0);
          }
          thunk_EXT_FUN_0000e668(s_cnt___d____d_6808f228,iVar17,bVar21);
          uVar16 = FUN_6809f890(0x82e02518,&stack0xffffffd4);
          FUN_68085248(0x82e02518,&iStack_84,&stack0xffffffd4,uVar16);
          FUN_68085298(0x82e02518,auStack_5c,&stack0xffffffd4);
          thunk_EXT_FUN_0000e680(&iStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar16 = FUN_68099ae8(0);
          uVar14 = 0x45;
          goto LAB_6808f11c;
        }
        break;
      case 10:
        if (param_3 != 0) goto LAB_6808ee38;
        break;
      case 0xb:
        goto switchD_6808e194_caseD_b;
      case 0xc:
        iVar13 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar13 == 0) && (iVar13 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar13 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar13 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar13 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,0,0);
          FUN_680a0058(0x2d);
          return (undefined *)0x1;
        }
        break;
      case 0xd:
        iVar13 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if (((iVar13 == 0) && (iVar13 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar13 == 0)) &&
           (iVar13 = FUN_68087cd0(), iVar13 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar13 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar13 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,1,0);
          FUN_680a0058(0x2e);
          return (undefined *)0x1;
        }
        break;
      case 0xe:
        iVar13 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar13 == 0) && (iVar13 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar13 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar13 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar13 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a0058(0x37);
          return (undefined *)0x1;
        }
        break;
      case 0xf:
        goto switchD_6808e194_caseD_f;
      case 0x10:
      case 0x11:
      case 0x12:
        break;
      case 0x13:
        iVar13 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar13 == 0) && (iVar13 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar13 == 0)) {
          FUN_68020b78();
          FUN_680a0058(0x31);
          return (undefined *)0x1;
        }
      }
    }
    else {
      switch(param_2) {
      case 1:
switchD_6808e194_caseD_1:
        if ((param_3 != 0) &&
           ((((((iVar13 = FUN_6809be40(), iVar13 == 1 || (iVar13 = FUN_6809be40(), iVar13 == 0x1f))
               || (iVar13 = FUN_6809be40(), iVar13 == 0xe)) ||
              ((iVar13 = FUN_6809be40(), iVar13 == 4 || (iVar13 = FUN_6809be40(), iVar13 == 0x18))))
             || (iVar13 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar13)) ||
            ((iVar13 = FUN_6809be40(), iVar13 == 0x27 || (iVar13 = FUN_6809be40(), iVar13 == 0x1c)))
            ))) {
          FUN_680a0058(0x17);
          return (undefined *)0x1;
        }
        break;
      case 2:
switchD_6808e194_caseD_2:
        if ((param_3 != 0) &&
           (((iVar13 = FUN_6809be40(), iVar13 == 1 || (iVar13 = FUN_6809be40(), iVar13 == 0x1f)) ||
            (iVar13 = FUN_6809be40(), iVar13 == 0x1c)))) {
          FUN_680a0058(0x19);
          return (undefined *)0x1;
        }
        break;
      case 3:
switchD_6808e194_caseD_3:
        if (param_3 != 0) {
          iVar13 = FUN_6809ee20();
          iVar17 = FUN_6809be40();
          if (iVar13 == 0) {
            if ((((iVar17 != 1) && (iVar13 = FUN_6809be40(), iVar13 != 0x17)) &&
                (iVar13 = FUN_6809be40(), iVar13 != 0xe)) &&
               (((iVar13 = FUN_6809be40(), iVar13 != 4 && (iVar13 = FUN_6809be40(), iVar13 != 5)) &&
                (iVar13 = FUN_6809be40(), iVar13 != 0x1f)))) {
              return (undefined *)0x1;
            }
          }
          else if (((iVar17 != 1) && (iVar13 = FUN_6809be40(), iVar13 != 0x17)) &&
                  ((iVar13 = FUN_6809be40(), iVar13 != 0xe &&
                   ((iVar13 = FUN_6809be40(), iVar13 != 4 && (iVar13 = FUN_6809be40(), iVar13 != 5))
                   )))) {
            iVar13 = FUN_6809be40();
            if (iVar13 == 0x11) {
              iVar13 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
              uVar19 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
              iVar17 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
              if (((iVar13 == 4) || (iVar13 == 3)) ||
                 (iVar17 == 3 && (iVar13 == 2 && uVar19 < 0x80000000))) goto LAB_6808ebe6;
            }
            iVar13 = FUN_6809be40();
            if (((iVar13 != 0x1f) && (iVar13 = FUN_6809be40(), iVar13 != 0x27)) &&
               (iVar13 = FUN_6809be40(), iVar13 != 0x1c)) {
              return (undefined *)0x1;
            }
          }
LAB_6808ebe6:
          FUN_680a0058(0x18);
          return (undefined *)0x1;
        }
        break;
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0xc:
      case 0xd:
      case 0xe:
        break;
      case 10:
        iVar13 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if ((param_3 != 0) && (iVar13 == 1)) {
LAB_6808ee38:
          FUN_680a0058(0x25);
          return (undefined *)0x1;
        }
        break;
      case 0xb:
switchD_6808e194_caseD_b:
        iVar13 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar13 == 0) && (iVar13 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar13 == 0)) {
          _DAT_82dffc80 = 3;
          FUN_680a0058(0x35);
          return (undefined *)0x1;
        }
        break;
      case 0xf:
switchD_6808e194_caseD_f:
        FUN_680a0058(0x36);
        return (undefined *)0x1;
      }
    }
    return (undefined *)0x1;
  }
  if (param_2 == 0x13) {
    iVar13 = sys_get(&DAT_80591adc,0xd6,0);
    if (iVar13 != 1) {
      if (_DAT_80245a00 == 0xffffffff) {
        return (undefined *)0x1;
      }
      FUN_68093690(_DAT_80245a00,param_3,1);
      return (undefined *)0x1;
    }
    iVar13 = FUN_6809b930(0x82e0b71c);
    if (iVar13 != 0) {
switchD_6808dfb4_caseD_9:
      uVar16 = FUN_68099ae8(0);
LAB_6808dfd0:
      FUN_68099ab0(s_Not_Available_802403f2,uVar16);
      return (undefined *)0x1;
    }
    if (param_3 < 5) {
      return (undefined *)0x1;
    }
    iVar13 = FUN_67ff8b88(1);
    if (iVar13 == 0) {
      return (undefined *)0x1;
    }
    iVar13 = FUN_6809be40();
    if ((((iVar13 != 1) && (iVar13 = FUN_6809be40(), iVar13 != 0x11)) &&
        (iVar13 = FUN_6809be40(), iVar13 != 0x17)) && (iVar13 = FUN_6809be40(), iVar13 != 0x18)) {
      return (undefined *)0x1;
    }
    if ((_DAT_82e0e970 == (int *)0x0) ||
       (iVar13 = (**(code **)(*_DAT_82e0e970 + 0x48))(), iVar13 == 0)) {
      uVar16 = FUN_68099ae8(0);
      FUN_68099ab0(s_No_SKIP_BACK_Triggered_Data_802403cc,uVar16);
      return (undefined *)0x1;
    }
    if (DAT_82e0e755 < 2) {
      if ((_DAT_82e0e970 != (int *)0x0) &&
         (iVar13 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar13 != 0)) {
        FUN_680946f8(&DAT_82e46610);
        FUN_6809e748(0x82dfd314,0xf,0);
        post_cmd(0x416,0,0);
      }
      FUN_6809dae0();
      FUN_680a2af0();
      prm_set(&DAT_82e009d0,0xf4,0,0xffffffff);
      prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
      FUN_680a0058(6);
      return (undefined *)0x1;
    }
switchD_6808dfb4_caseD_4:
    uVar16 = FUN_68099ae8(0);
    FUN_68099ab0(s_Please__Stop_RECORDING_80240366,uVar16);
    return (undefined *)0x1;
  }
  uVar7 = param_2;
  if (bVar21) goto LAB_6808eada;
  if ((uint)((int)param_2 % 4) < 2) {
    uVar16 = 0xc3;
LAB_6808e814:
    uVar7 = prm_get(&DAT_82e009d0,uVar16,0xffffffff);
  }
  else {
    if (((int)param_2 % 4 & 0xfffffffeU) == 2) {
      uVar16 = 0xc4;
      goto LAB_6808e814;
    }
    uVar7 = 0xffffffff;
  }
  iVar13 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar13 == 0 || uVar19 != 0) {
    iVar13 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar13 == 6) {
      iVar13 = prj_get_param(0x82e2cd08,0,0);
      uVar7 = param_2 + iVar13 * 0x10;
    }
    else {
      prj_set_param(0x82e2cd08,1,param_2,0);
      uVar7 = prj_get_param(0x82e2cd08,1,0);
      if (uVar7 != param_2) goto LAB_6808eba4;
      uVar7 = (**(code **)(*param_1 + 0x14c))(param_1);
    }
  }
  else {
    FUN_680963c8(uVar7 & ~((int)uVar7 >> 0x1f),&iStack_4c,&iStack_84);
    prj_set_param(0x82e2cd08,0,iStack_4c,0);
    prj_set_param(0x82e2cd08,1,iStack_84,0);
    iVar13 = iStack_84;
    iVar17 = prj_get_param(0x82e2cd08,1,0);
    if (iVar13 != iVar17) {
LAB_6808eba4:
      thunk_EXT_FUN_0000e668(0x80240343);
      return (undefined *)0x1;
    }
    uVar7 = (**(code **)(*param_1 + 0x14c))();
    DAT_8059259a = 0;
    _DAT_805925b8 = 0;
    DAT_805925bc = 0;
    uVar15 = iStack_4c % 5 + 0x25;
    DAT_8059259b = (undefined1)uVar15;
    if (4 < iStack_4c) {
      *(undefined1 *)((uVar15 & 0xff) + 0x80592593) = 1;
    }
  }
LAB_6808eada:
  iVar13 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar13 == 0 || uVar19 != 0) {
    *(uint *)(param_2 * 4 + -0x7fdba5fc) = uVar7;
    FUN_68093690(uVar7,param_3,1);
    _DAT_80245a00 = uVar7;
    iVar13 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if ((((iVar13 == 0) && (iVar13 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar13 == 0)) &&
        (iVar13 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar13 == 0)) &&
       (iVar13 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar13 == 0)) {
      FUN_680f9728(0,uVar7);
    }
  }
  else {
    FUN_68093690(param_2,param_3,1);
  }
  prm_get(&DAT_82e009d0,0x7c,0xffffffff);
  _DAT_802496f0 = _DAT_802496f0 | 0x12;
  return (undefined *)0x1;
}

