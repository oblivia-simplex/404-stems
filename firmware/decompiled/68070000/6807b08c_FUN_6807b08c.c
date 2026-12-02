// FUN_6807b08c @ 0x6807b08c (546 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_6807b08c(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_28;
  
  iVar7 = 0;
  uStack_28 = 0;
  iVar2 = FUN_68079a72(&uStack_28);
  iVar1 = _DAT_6807b4e0;
  if (param_2 == (uint *)0x0) {
    iVar7 = 10;
    goto LAB_6807b2a2;
  }
  if (param_1 == 0x7f) {
    if (((*param_2 & 0xfffcffff) != 0) || ((*param_2 & 0x3ffff) >> 0x10 == 3)) goto LAB_6807b16e;
    iVar5 = _DAT_6807b4e0 + 0x30;
    FUN_680786c8();
    if ((int)(*param_2 << 0xf) < 0) {
      uVar6 = *(uint *)(iVar1 + 0xc) | 0x10000;
    }
    else {
      if (-1 < (int)(*param_2 << 0xe)) goto LAB_6807b290;
      uVar6 = *(uint *)(iVar1 + 0xc) & 0xfffeffff;
    }
    *(uint *)(iVar1 + 0xc) = uVar6;
LAB_6807b290:
    FUN_68078700(iVar5);
  }
  else {
    iVar3 = FUN_680796d0(param_1);
    if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0xaa088) & 1) != 0)) {
      uVar6 = *param_2;
      *param_2 = uVar6 & 0xfe03ffff;
      if (param_2[2] == 0) {
        param_2[2] = 1;
      }
      if (param_2[3] == 0) {
        param_2[3] = 1;
      }
      if ((((((((uVar6 & 0xfe03ffff) >> 2 == 0) && (uVar4 = param_2[1], uVar4 >> 6 == 0)) &&
             ((~uVar4 & 3) != 0)) && (((uVar4 & 0xf) >> 2 != 3 && ((uVar4 & 0x3f) >> 4 != 3)))) &&
           ((-1 < (int)(uVar4 << 0x1b) || (-1 < (int)((uint)*(byte *)(iVar1 + 0x2c) << 0x1e))))) &&
          (((uVar6 & 1) == 0 || ((uint)*(ushort *)(iVar3 + 0xaa04c) / param_2[2] != 0)))) &&
         ((-1 < (int)(uVar6 << 0x1e) || (3 < (uint)*(ushort *)(iVar3 + 0xaa04e) / param_2[3])))) {
        iVar5 = iVar3 + 0xaa090;
        FUN_680786c8();
        *(int *)(iVar3 + 0xaa06c) = iVar2;
        *(undefined4 *)(iVar3 + 0xaa070) = uStack_28;
        *(undefined2 *)(iVar3 + 0xaa0b0) = 0x34;
        *(uint **)(iVar3 + 0xaa0b8) = param_2;
        *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xffffbfff;
        FUN_680792fc(iVar3);
        if ((*(int *)(iVar3 + 0xaa088) << 0x1e < 0) &&
           ((0 < *(int *)(iVar3 + 0xaa030) || (0 < *(int *)(iVar3 + 0xaa034))))) {
          iVar7 = 0x13;
        }
        else {
          if (((*param_2 & 1) != 0) || ((int)(*param_2 << 0x1e) < 0)) {
            if (*(int *)(iVar3 + 0xaa088) << 0x1e < 0) {
              FUN_6807815e(iVar3);
              FUN_680784d4(iVar3);
            }
            if (((*param_2 & 1) != 0) && (param_2[2] != *(uint *)(iVar3 + 0xaa060))) {
              FUN_68078052(iVar3);
              *param_2 = *param_2 & 0xfffffffe;
            }
            if (((int)((uint)(byte)*param_2 << 0x1e) < 0) &&
               (param_2[3] != *(uint *)(iVar3 + 0xaa064))) {
              FUN_6807805e(iVar3);
              *param_2 = *param_2 & 0xfffffffd;
            }
            if ((int)((uint)*(byte *)(iVar3 + 0xaa088) << 0x1e) < 0) {
              FUN_6807807c(iVar3);
            }
          }
          if ((param_2[1] & 1) == 0) {
            if ((int)(param_2[1] << 0x1e) < 0) {
              uVar6 = *(uint *)(iVar3 + 0xaa084) & 0xfffffffe;
              goto LAB_6807b238;
            }
          }
          else {
            uVar6 = *(uint *)(iVar3 + 0xaa084) | 1;
LAB_6807b238:
            *(uint *)(iVar3 + 0xaa084) = uVar6;
          }
          if ((int)(param_2[1] << 0x1d) < 0) {
            uVar6 = *(uint *)(iVar3 + 0xaa084) | 4;
LAB_6807b258:
            *(uint *)(iVar3 + 0xaa084) = uVar6;
          }
          else if ((int)(param_2[1] << 0x1c) < 0) {
            uVar6 = *(uint *)(iVar3 + 0xaa084) & 0xfffffffb;
            goto LAB_6807b258;
          }
          if ((int)(param_2[1] << 0x1b) < 0) {
            uVar6 = *(uint *)(iVar3 + 0xaa084) | 0x10;
          }
          else {
            if (-1 < (int)(param_2[1] << 0x1a)) goto LAB_6807b27c;
            uVar6 = *(uint *)(iVar3 + 0xaa084) & 0xffffffef;
          }
          *(uint *)(iVar3 + 0xaa084) = uVar6;
        }
LAB_6807b27c:
        if ((int)((uint)*(ushort *)(iVar3 + 0xaa088) << 0x11) < 0) {
          iVar7 = 0x11;
        }
        *(undefined4 *)(iVar3 + 0xaa070) = 0;
        *(int *)(iVar3 + 0xaa0b4) = iVar7;
        goto LAB_6807b290;
      }
    }
LAB_6807b16e:
    iVar7 = 10;
  }
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0xa0000000;
  if (iVar7 == 0) {
    return 0;
  }
LAB_6807b2a2:
  *(int *)(iVar2 + 0x11e8) = iVar7;
  return iVar7;
}

