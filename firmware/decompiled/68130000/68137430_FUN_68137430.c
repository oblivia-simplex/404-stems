// FUN_68137430 @ 0x68137430 (192 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68137430(undefined4 param_1,undefined4 *param_2,short *param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  sVar1 = *param_3;
  iVar6 = (int)param_3[1];
  if (sVar1 != 0) {
    if (sVar1 == 3) {
      switch(iVar6) {
      case 0x37:
        FUN_68085298(0x82e02518,param_2,0x80591cf4);
        return 1;
      case 0x3b:
      case 0x3d:
      case 0x40:
        FUN_68085248(0x82e02518,param_2,param_3,param_4);
        return 1;
      case 0x3f:
        *(undefined2 *)(param_2 + 1) = 0x6c;
        uVar2 = 0x6576654c;
        break;
      default:
        if (iVar6 == 0x99) {
          FUN_680c62a0(&DAT_82dffc88,param_2);
          return 1;
        }
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3c:
      case 0x3e:
        *(undefined2 *)param_2 = 0x2d;
        return 0;
      }
    }
    else {
      if (sVar1 != 2) {
        return 0;
      }
      switch(iVar6) {
      case 0x73:
        uRam80591cf6 = 0x77;
        uRam80591cf8 = 0xffff;
        iVar6 = FUN_6809f890(0x82e02518,0x80591cf4);
        uRam80591cf6 = 0x73;
        if (iVar6 != 0) {
          *(undefined2 *)(param_2 + 1) = 0x4c;
          *param_2 = 0x594e4956;
          return 1;
        }
        *(undefined1 *)(param_2 + 1) = 0;
        uVar2 = 0x494d4553;
        break;
      case 0x74:
        uRam80591cf6 = 0x77;
        uRam80591cf8 = 0xffff;
        iVar6 = FUN_6809f890(0x82e02518,0x80591cf4);
        uRam80591cf6 = 0x74;
        if (iVar6 == 0) {
          *(undefined1 *)(param_2 + 1) = 0;
          uVar2 = 0x544e4543;
        }
        else {
          *(undefined2 *)(param_2 + 1) = 0x4c;
          uVar2 = 0x594e4956;
        }
        break;
      case 0x75:
        return 0;
      case 0x76:
        iVar6 = FUN_68084b88(0);
        if (iVar6 != 0) {
          uRam80591cf4 = 2;
          uRam80591cf6 = 0x6e;
          uRam80591cf8 = 0xffff;
          iVar6 = FUN_6809f890(0x82e02518,0x80591cf4);
          uRam80591cf4 = 2;
          uRam80591cf6 = 0x6f;
          uRam80591cf8 = 0xffff;
          uVar2 = FUN_6809f890(0x82e02518,0x80591cf4);
          fVar10 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar6 == 0) {
            uRam80591cf4 = 2;
            uRam80591cf8 = 0xffff;
            fVar9 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
            fVar8 = fRam6813797c;
          }
          else {
            iVar6 = prj_get_param(0x82e2cd08,0,0);
            iVar3 = prj_get_param(0x82e2cd08,1,0);
            uVar2 = _DAT_82e00a60;
            if (_DAT_82e00a20 == 0) {
              iVar5 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
              if (iVar5 == 0) {
                iVar3 = iVar3 + iVar6 * 0x10;
                pcVar7 = *(code **)(_DAT_82e009d0 + 8);
                iVar6 = (int)(short)((short)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c) >> 4) + 0x21);
              }
              else {
                iVar6 = 10;
                pcVar7 = *(code **)(_DAT_82e009d0 + 8);
              }
              uVar2 = (*pcVar7)(&DAT_82e009d0,iVar6,0xffffffff);
            }
            uRam80591cf4 = 2;
            uRam80591cf6 = 10;
            uRam80591cf8 = 0xffff;
            fVar8 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
            fVar9 = (float)thunk_EXT_FUN_0001ce68(fVar8 / fVar10);
            fVar8 = fRam68137978;
          }
          fVar9 = fVar9 * fVar10;
          uRam80591cf6 = 0x76;
          uVar2 = 0x68137980;
          goto code_r0x68137964;
        }
        uVar2 = 0x2d2d2d;
        break;
      case 0x77:
        goto code_r0x681375bc;
      case 0x78:
        uRam80591cf6 = 0x78;
        uRam80591cf8 = 0xffff;
        iVar6 = FUN_6809f890(0x82e02518,0x80591cf4);
        uRam80591cf6 = 0x78;
        if (iVar6 == 0x73) {
          param_2[1] = 0x297468;
          uVar2 = 0x67695228;
        }
        else {
          if (iVar6 != 0xd) {
            uRam80591cf6 = 0x78;
            return 0;
          }
          *(undefined4 *)((int)param_2 + 3) = 0x297466;
          uVar2 = 0x66654c28;
        }
        break;
      default:
        if (iVar6 != 0x105) {
          return 0;
        }
        *(undefined1 *)(param_2 + 1) = 0;
        uVar2 = 0x74616562;
      }
    }
    goto LAB_681378ec;
  }
  switch(iVar6) {
  case 0x1b:
  case 0x8a:
    iVar6 = func_0x6801ab38();
    if (iVar6 == 0) {
      uVar2 = 0x4d5042;
    }
    else {
      *(undefined2 *)(param_2 + 2) = 0x29;
      param_2[1] = 0x434e5953;
      uVar2 = 0x284d5042;
    }
    break;
  case 0x1c:
    uVar2 = 0x544942;
    break;
  default:
    thunk_EXT_FUN_0000e680(param_2,s__s_d_s_s_d_8024087d + 8,param_4);
    return 0;
  case 0x1e:
    uVar2 = 0x7a486b;
    break;
  case 0x7a:
  case 0x7b:
  case 0x7d:
  case 0x7f:
  case 0x81:
code_r0x681375bc:
    *(undefined1 *)param_2 = 0;
    return 1;
  case 0x7c:
  case 0x7e:
  case 0x80:
    FUN_680f7708(&DAT_80249800,param_2,iVar6,param_4,100);
    return 1;
  case 0x86:
    func_0x68036f00(0x82e0b71c,param_2);
    return 1;
  case 0x89:
    if (DAT_82e0b81d < 7) {
      return 0;
    }
    goto code_r0x681378e2;
  case 0x8e:
    if (DAT_82e0b81d - 5 < 2) {
      uVar4 = FUN_6809b100(0x82e0b71c);
      uVar2 = 0x80245342;
      fVar9 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ * fVar9;
      fVar8 = fRam68137978;
code_r0x68137964:
      thunk_EXT_FUN_0000e680
                (param_2,uVar2,SUB84((double)(fVar9 / fVar8),0),
                 (int)((ulonglong)(double)(fVar9 / fVar8) >> 0x20));
      return 1;
    }
code_r0x681378e2:
    *(undefined1 *)(param_2 + 1) = 0;
    uVar2 = 0x6b636f4c;
    break;
  case 0x92:
    *(undefined1 *)((int)param_2 + 2) = 0;
    *(undefined2 *)param_2 = 0x4264;
    return 1;
  case 0x93:
    *(undefined1 *)(param_2 + 1) = 0;
    uVar2 = 0x696d6573;
    break;
  case 0x94:
    uVar2 = 0x523a4c;
  }
LAB_681378ec:
  *param_2 = uVar2;
  return 1;
}

