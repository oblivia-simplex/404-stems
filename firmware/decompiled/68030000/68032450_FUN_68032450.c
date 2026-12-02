// FUN_68032450 @ 0x68032450 (50 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68032450(int *param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r4;
  int iVar12;
  uint uVar13;
  uint uStack_28;
  
  if (4 < param_2) {
    return;
  }
  if (0x43 < param_3 - 0x10U) {
    return;
  }
  uVar13 = (uint)*(byte *)(param_2 + 0x68032924);
  switch(param_3) {
  case 0x10:
    iVar4 = *param_1;
    uVar5 = 0x27f;
    break;
  case 0x11:
    iVar4 = *param_1;
    uVar5 = 0x280;
    break;
  case 0x12:
    iVar4 = *param_1;
    uVar5 = 0x281;
    break;
  case 0x13:
    uVar5 = 0x2a;
    switch(uVar13) {
    case 0:
      break;
    case 1:
      if ((int)(param_4 << 0x19) < 0) {
        sVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
        uVar5 = 1;
        sVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
        prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar3 + sVar2 * 0x10));
        iVar12 = (int)sRam82dfef96;
        iVar4 = sys_get(&DAT_80591adc,0x25,0);
        if (iVar4 != iVar12) {
          iVar4 = sys_get(&DAT_80591adc,0x26,0);
          if (iVar4 == iVar12) {
            uVar5 = 2;
          }
          else {
            iVar4 = sys_get(&DAT_80591adc,0x27,0);
            if (iVar4 == iVar12) {
              uVar5 = 3;
            }
            else {
              iVar4 = sys_get(&DAT_80591adc,0x28,0);
              if (iVar4 == iVar12) {
                uVar5 = 4;
              }
              else {
                iVar4 = sys_get(&DAT_80591adc,0x29,0);
                uVar5 = 6;
                if (iVar4 == iVar12) {
                  uVar5 = 5;
                }
              }
            }
          }
        }
      }
      else {
        uVar5 = 0;
      }
      FUN_680a3d30(0x82dfeed0,0x276,uVar5,1);
      uVar5 = 0x2c;
      break;
    case 2:
      if ((int)(param_4 << 0x19) < 0) {
        sVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
        uVar5 = 1;
        sVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
        prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar3 + sVar2 * 0x10));
        iVar12 = (int)sRam82dfef98;
        iVar4 = sys_get(&DAT_80591adc,0x25,0);
        if (iVar4 != iVar12) {
          iVar4 = sys_get(&DAT_80591adc,0x26,0);
          if (iVar4 == iVar12) {
            uVar5 = 2;
          }
          else {
            iVar4 = sys_get(&DAT_80591adc,0x27,0);
            if (iVar4 == iVar12) {
              uVar5 = 3;
            }
            else {
              iVar4 = sys_get(&DAT_80591adc,0x28,0);
              if (iVar4 == iVar12) {
                uVar5 = 4;
              }
              else {
                iVar4 = sys_get(&DAT_80591adc,0x29,0);
                uVar5 = 6;
                if (iVar4 == iVar12) {
                  uVar5 = 5;
                }
              }
            }
          }
        }
      }
      else {
        uVar5 = 0;
      }
      FUN_680a3d30(0x82dfeed0,0x276,uVar5,2);
      uVar5 = 0x31;
      break;
    case 3:
      uVar5 = 0x36;
      break;
    case 4:
      uVar5 = 0x3b;
      break;
    default:
      goto LAB_68032548;
    }
    if ((int)(param_4 << 0x19) < 0) {
      FUN_68096d80(0x80592500,uVar5);
    }
    else {
      FUN_68096d48(0x80592500);
    }
    _DAT_802496f0 = 0xffff;
    goto code_r0x68032528;
  default:
    goto LAB_68032548;
  case 0x50:
    iVar4 = *param_1;
    uVar5 = 0x282;
    break;
  case 0x51:
    iVar4 = *param_1;
    uVar5 = 0x283;
    break;
  case 0x52:
    iVar4 = *param_1;
    uVar5 = 0x284;
    break;
  case 0x53:
    if (uVar13 - 1 < 2) {
      if (param_4 < 0x2b) {
        sVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
        sVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
        prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar3 + sVar2 * 0x10));
        sVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
        sVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
        prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar3 + sVar2 * 0x10));
        if (param_4 == 0) {
          FUN_68096d48(0x80592500,uVar13);
          uVar8 = 0;
        }
        else {
          if (param_4 - 1 < 5) {
            uVar5 = sys_get(&DAT_80591adc,param_4 + 0x24,0);
            uVar8 = param_4;
          }
          else {
            uVar5 = *(undefined4 *)
                     (s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (param_4 - 1) * 4 + 0xa8);
            *(undefined4 *)(uVar13 * 4 + -0x7fdba630) = uVar5;
            FUN_680a3d30(0x82dfeed0,0x27b,uVar5,uVar13);
            uVar8 = 6;
          }
          FUN_680a3d30(0x82dfeed0,0x27c,uVar5,uVar13);
          FUN_680967b0(0x82dfeed0,uVar13);
          *(uint *)(uVar13 * 4 + -0x7fdba61c) = uVar8;
        }
        FUN_680a3d30(0x82dfeed0,0x276,uVar8,uVar13);
        FUN_67fde6b0(param_1,uVar13);
        _DAT_802496f0 = 0xffff;
      }
      goto code_r0x68032528;
    }
    if (1 < uVar13 - 3) {
      if (uVar13 != 0) {
        return;
      }
      if (param_4 < 0x12) {
        FUN_68099628(&DAT_80591adc,0x2a,param_4,0xffffffff);
      }
      goto code_r0x68032528;
    }
    if (0x28 < param_4) {
      return;
    }
    iVar4 = sys_get(&DAT_80591adc,0x2c,0);
    if (iVar4 == 0) {
      return;
    }
    uVar8 = (uint)*(byte *)(iVar4 + -0x7fdd2581);
    if (uVar13 == 4) {
      uVar11 = 1;
      uVar13 = *(uint *)(param_4 * 4 + -0x7fdba3b8);
    }
    else {
      if (uVar13 != 3) {
        return;
      }
      uVar11 = 0;
      uVar13 = *(uint *)(param_4 * 4 + -0x7fdba3b8);
    }
    (**(code **)(_DAT_80591adc + 0x1c))(&DAT_80591adc,uVar8,&uStack_28,&stack0xffffffdc,uVar11);
    if ((int)uVar13 < (int)uStack_28) {
      uVar13 = uStack_28;
    }
    if ((int)unaff_r4 < (int)uVar13) {
      uVar13 = unaff_r4;
    }
    uVar1 = uRam80591af4;
    uVar9 = _DAT_83ffb4b0;
    uVar10 = uRam83ffb8e0;
    if (0xac < uVar8) {
      if (uVar8 == 0x186) {
        uVar8 = uVar11 + 0x186;
        sVar2 = (short)uVar8;
      }
      else if (uVar8 == 0x149) {
        uVar8 = uVar11 + 0x149;
        sVar2 = (short)uVar8;
      }
      else {
        if (uVar8 != 0xad) goto LAB_68099788;
        if (uVar11 < 0x29) {
          uVar8 = uVar11 + 0xad;
          sVar2 = (short)uVar8;
        }
        else {
          uVar8 = uVar11 + 0xbb;
          sVar2 = (short)uVar8;
        }
      }
joined_r0x68099780:
      iVar4 = (int)sVar2;
      uVar6 = iVar4 - 9;
      if (0xd9 < uVar6) goto LAB_680996ea;
switchD_68099792_switchD:
      switch(&switchD_68099792::switchdataD_68099796 +
             (&switchD_68099792::switchdataD_68099796)[uVar6]) {
      case (ushort *)0x6809994c:
        if (3 < uVar11) {
          return;
        }
        if (cRam80591af0 != '\0') {
          return;
        }
        break;
      case (ushort *)0x680999a0:
        if (3 < uVar11) {
          return;
        }
        break;
      case (ushort *)0x680999b2:
        goto switchD_680996f4_caseD_139;
      case (ushort *)0x68099a24:
        uVar1 = uVar13;
        uVar8 = uRam80591af4;
        goto joined_r0x68099a42;
      case (ushort *)0x68099a34:
        uVar9 = uVar13;
        uVar8 = _DAT_83ffb4b0;
joined_r0x68099a42:
        if (uVar8 == uVar13) {
          return;
        }
        goto LAB_680999c6;
      }
      uVar9 = *(uint *)(iVar4 * 4 + -0x7c004c00);
      uVar8 = *(uint *)(s____0_8022da80 + uVar11 * 4 + 0x10) & uVar9 | uVar13 << (uVar11 << 3);
      if (uVar9 == uVar8) {
        return;
      }
      *(uint *)(iVar4 * 4 + -0x7c004c00) = uVar8;
      uVar1 = uRam80591af4;
      uVar9 = _DAT_83ffb4b0;
      uVar10 = uRam83ffb8e0;
      goto LAB_680999c6;
    }
    if (uVar8 != 0x31) {
      if (uVar8 == 0x5a) {
        if (0x28 < uVar11) {
          uVar8 = uVar11 + 0xcf;
          sVar2 = (short)uVar8;
          goto joined_r0x680996d6;
        }
        uVar8 = uVar11 + 0x5a;
        sVar2 = (short)uVar8;
      }
      else {
        if (uVar8 != 0x83) goto LAB_68099788;
        if (uVar11 < 0x29) {
          uVar8 = uVar11 + 0x83;
          sVar2 = (short)uVar8;
        }
        else {
          uVar8 = uVar11 + 0xf7;
          sVar2 = (short)uVar8;
        }
      }
      goto joined_r0x68099780;
    }
    if (0x28 < uVar11) {
      uVar8 = uVar11 + 0xe3;
      sVar2 = (short)uVar8;
      goto joined_r0x68099780;
    }
    uVar8 = uVar11 + 0x31;
LAB_68099788:
    sVar2 = (short)uVar8;
joined_r0x680996d6:
    iVar4 = (int)sVar2;
    uVar6 = iVar4 - 9;
    if (uVar6 < 0xda) goto switchD_68099792_switchD;
LAB_680996ea:
    switch(iVar4) {
    case 0x138:
      uVar10 = uVar13 | ram0x8022da90 & uRam83ffb8e0;
      if (uRam83ffb8e0 == uVar10) {
        return;
      }
      goto LAB_680999c6;
    case 0x139:
    case 0x13a:
    case 0x13b:
    case 0x13c:
    case 0x13f:
    case 0x140:
    case 0x141:
    case 0x142:
    case 0x143:
    case 0x144:
    case 0x145:
      break;
    case 0x13d:
      _DAT_83ffb8f4 = uVar13;
      goto LAB_680999c6;
    case 0x13e:
    case 0x146:
    case 0x147:
    case 0x148:
switchD_680996f4_caseD_13e:
      if (((uVar8 * 0x10000 + 0xfeb90000 & 0xfffeffff) == 0) && (_DAT_83ffb918 == 0)) {
        return;
      }
      if (*(uint *)(iVar4 * 4 + -0x7c004c00) != uVar13) {
        thunk_EXT_FUN_0001d0d0();
        FUN_67fdc3a8();
      }
      break;
    default:
      if (iVar4 == 0x1c5) goto switchD_680996f4_caseD_13e;
    }
switchD_680996f4_caseD_139:
    if (*(uint *)(iVar4 * 4 + -0x7c004c00) != uVar13) {
      *(uint *)(iVar4 * 4 + -0x7c004c00) = uVar13;
      uVar1 = uRam80591af4;
      uVar9 = _DAT_83ffb4b0;
      uVar10 = uRam83ffb8e0;
LAB_680999c6:
      uRam83ffb8e0 = uVar10;
      _DAT_83ffb4b0 = uVar9;
      uRam80591af4 = uVar1;
      DAT_833b8505 = 1;
      FUN_67fde7e8(&DAT_80591adc,iVar4,uVar13,uVar11);
      (**(code **)(_DAT_80591adc + 100))(&DAT_80591adc);
      iVar4 = FUN_680a6c30(0x80591ae0);
      if (0 < iVar4) {
        iVar12 = 0;
        do {
          puVar7 = (undefined4 *)FUN_680a6bf8(0x80591ae0,(int)(short)iVar12);
          if (puVar7 != (undefined4 *)0x0) {
            (**(code **)*puVar7)(puVar7,&stack0xffffffe0);
          }
          iVar12 = iVar12 + 1;
        } while (iVar4 != iVar12);
      }
    }
    return;
  }
  (**(code **)(iVar4 + 0x18))(param_1,uVar5,param_4,uVar13);
code_r0x68032528:
  if (param_5 == 2) {
    uStack_28 = 0;
    FUN_680075c8(*(undefined1 *)(uVar13 + 0x802459c8),param_3,param_4,2);
  }
LAB_68032548:
  return;
}

