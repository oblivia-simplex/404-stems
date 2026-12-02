// FUN_68099628 @ 0x68099628 (666 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68099628(int *param_1,int param_2,int param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_28;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;
  
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_28,&local_24,param_4);
  if (param_3 < local_28) {
    param_3 = local_28;
  }
  if (local_24 < param_3) {
    param_3 = local_24;
  }
  sVar1 = (short)param_4;
  if (0xac < param_2) {
    if (param_2 == 0x186) {
      param_2 = param_4 + 0x186;
      sVar2 = (short)param_2;
    }
    else if (param_2 == 0x149) {
      param_2 = param_4 + 0x149;
      sVar2 = (short)param_2;
    }
    else {
      if (param_2 != 0xad) goto LAB_68099788;
      if ((int)param_4 < 0x29) {
        param_2 = param_4 + 0xad;
        sVar2 = (short)param_2;
      }
      else {
        param_2 = param_4 + 0xbb;
        sVar2 = (short)param_2;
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
      if (3 < (param_4 & 0xffff)) {
        return;
      }
      if ((char)param_1[5] != '\0') {
        return;
      }
LAB_6809995e:
      uVar7 = *(uint *)(iVar4 * 4 + -0x7c004c00);
      uVar6 = *(uint *)(s____0_8022da80 + param_4 * 4 + 0x10) & uVar7 |
              param_3 << ((param_4 & 0x1f) << 3);
      if (uVar7 == uVar6) {
        return;
      }
      *(uint *)(iVar4 * 4 + -0x7c004c00) = uVar6;
      iVar8 = _DAT_83ffb4b0;
      break;
    case (ushort *)0x680999a0:
      if (3 < (param_4 & 0xffff)) {
        return;
      }
      goto LAB_6809995e;
    case (ushort *)0x680999b2:
      goto switchD_680996f4_caseD_139;
    case (ushort *)0x68099a24:
      if (param_1[6] == param_3) {
        return;
      }
      param_1[6] = param_3;
      iVar8 = _DAT_83ffb4b0;
      break;
    case (ushort *)0x68099a34:
      iVar8 = param_3;
      if (_DAT_83ffb4b0 == param_3) {
        return;
      }
    }
    goto LAB_680999c6;
  }
  if (param_2 != 0x31) {
    if (param_2 == 0x5a) {
      if (0x28 < (int)param_4) {
        param_2 = param_4 + 0xcf;
        sVar2 = (short)param_2;
        goto joined_r0x680996d6;
      }
      param_2 = param_4 + 0x5a;
      sVar2 = (short)param_2;
    }
    else {
      if (param_2 != 0x83) goto LAB_68099788;
      if ((int)param_4 < 0x29) {
        param_2 = param_4 + 0x83;
        sVar2 = (short)param_2;
      }
      else {
        param_2 = param_4 + 0xf7;
        sVar2 = (short)param_2;
      }
    }
    goto joined_r0x68099780;
  }
  if (0x28 < (int)param_4) {
    param_2 = param_4 + 0xe3;
    sVar2 = (short)param_2;
    goto joined_r0x68099780;
  }
  param_2 = param_4 + 0x31;
LAB_68099788:
  sVar2 = (short)param_2;
joined_r0x680996d6:
  iVar4 = (int)sVar2;
  uVar6 = iVar4 - 9;
  if (uVar6 < 0xda) goto switchD_68099792_switchD;
LAB_680996ea:
  switch(iVar4) {
  case 0x138:
    uVar3 = ((sVar1 >> 0xf & 0x7fffU) >> 0xd) + sVar1;
    iVar8 = ((int)(short)uVar3 >> 2) + 0x138;
    uVar6 = (uint)(short)(sVar1 - (uVar3 & 0xfffc));
    uVar7 = *(uint *)(iVar8 * 4 + -0x7c004c00);
    uVar6 = param_3 << ((uVar6 & 0x1f) << 3) | *(uint *)(s____0_8022da80 + uVar6 * 4 + 0x10) & uVar7
    ;
    if (uVar7 == uVar6) {
      return;
    }
    *(uint *)(iVar8 * 4 + -0x7c004c00) = uVar6;
    iVar8 = _DAT_83ffb4b0;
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
    iVar8 = _DAT_83ffb4b0;
    _DAT_83ffb8f4 = param_3;
    goto LAB_680999c6;
  case 0x13e:
  case 0x146:
  case 0x147:
  case 0x148:
switchD_680996f4_caseD_13e:
    if (((param_2 * 0x10000 + 0xfeb90000U & 0xfffeffff) == 0) && (_DAT_83ffb918 == 0)) {
      return;
    }
    if (*(int *)(iVar4 * 4 + -0x7c004c00) != param_3) {
      thunk_EXT_FUN_0001d0d0();
      FUN_67fdc3a8();
    }
    break;
  default:
    if (iVar4 == 0x1c5) goto switchD_680996f4_caseD_13e;
  }
switchD_680996f4_caseD_139:
  if (*(int *)(iVar4 * 4 + -0x7c004c00) != param_3) {
    *(int *)(iVar4 * 4 + -0x7c004c00) = param_3;
    iVar8 = _DAT_83ffb4b0;
LAB_680999c6:
    _DAT_83ffb4b0 = iVar8;
    DAT_833b8505 = 1;
    FUN_67fde7e8(param_1,iVar4,param_3,param_4);
    local_20 = 2;
    local_1e = (**(code **)(*param_1 + 100))(param_1);
    local_1c = iVar4;
    iVar4 = FUN_680a6c30(param_1 + 1);
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        puVar5 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar8);
        if (puVar5 != (undefined4 *)0x0) {
          (**(code **)*puVar5)(puVar5,&local_20);
        }
        iVar8 = iVar8 + 1;
      } while (iVar4 != iVar8);
    }
  }
  return;
}

