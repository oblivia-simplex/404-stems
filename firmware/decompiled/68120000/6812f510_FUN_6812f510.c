// FUN_6812f510 @ 0x6812f510 (32 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6812f510(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (0x1f < param_2 - 0x12) {
    return 1;
  }
  puVar5 = (undefined4 *)(param_1 + 0x1a6c);
  switch(param_2) {
  case 0x12:
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x8d,0);
    if (iVar1 == 0) {
      if (DAT_80bcf23a == '\0') {
        return 1;
      }
      iVar1 = (**(code **)(_DAT_82e009d0 + 8))
                        (&DAT_82e009d0,
                         (int)(short)((short)(*(int *)(param_1 + 0x1aa4) +
                                              ((uint)(*(int *)(param_1 + 0x1aa4) >> 0x1f) >> 0x1c)
                                             >> 4) + 0x17),0xffffffff);
      if (iVar1 == 0) {
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x90,0xa0);
        iVar1 = FUN_680a8190(&DAT_82dffc88,0x8f,0xa0);
        if (iVar1 == 0) {
          return 1;
        }
        uVar4 = 0x90;
        goto code_r0x6812f9fe;
      }
    }
    else {
      iVar1 = (**(code **)(_DAT_82e009d0 + 8))
                        (&DAT_82e009d0,
                         (int)(short)((short)(*(int *)(param_1 + 0x1aa4) +
                                              ((uint)(*(int *)(param_1 + 0x1aa4) >> 0x1f) >> 0x1c)
                                             >> 4) + 0x17),0xffffffff);
      if (iVar1 == 0) {
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x8e,0xa0);
        iVar1 = FUN_680a8190(&DAT_82dffc88,0x8f,0xa0);
        if (iVar1 == 0) {
          return 1;
        }
        uVar4 = 0x8e;
code_r0x6812f9fe:
        FUN_680a6c90(&DAT_82dffc88,uVar4,iVar6 == 0,0xa0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
    }
    goto code_r0x6812f9b0;
  case 0x16:
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x79,0);
    if ((iVar1 < 0) || (iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar1 != 0)) {
      if (DAT_80bcf23a == '\0') {
        return 1;
      }
    }
    else if (DAT_80bcf23a != '\x01') {
      DAT_80bcf23a = '\x01';
      iVar1 = 0;
      (**(code **)*puVar5)(puVar5,0,0,0);
      do {
        FUN_680a6c90(&DAT_82dffc88,0x90,0,(int)(short)iVar1);
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0xa2);
      uVar4 = FUN_680a8190(&DAT_82dffc88,0x31,0);
      FUN_6809d518(uVar4,1);
      FUN_680a34e8(0x14);
      goto code_r0x6812f698;
    }
    DAT_80bcf23a = '\0';
    (**(code **)*puVar5)(puVar5,0,0,0);
  case 0x2a:
code_r0x6812f698:
    FUN_680a34b8();
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x19:
    iVar1 = FUN_6809f9e0(0x1a);
    if (((iVar1 != 0) && (DAT_80bcf23a != '\x01')) &&
       ((iVar1 = FUN_680a8190(&DAT_82dffc88,0x79,0), -1 < iVar1 &&
        (iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar1 == 0)))) {
      FUN_6809e748(0x82dfd314,0xd,0);
      FUN_68001668(*(undefined4 *)(param_1 + 0x1aa4));
      return 1;
    }
    break;
  case 0x1a:
    if (*(int *)(param_1 + 0x1a80) != 0) {
      return 1;
    }
    if (DAT_80bcf23a == '\x01') {
      return 1;
    }
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x79,0);
    if (iVar1 < 0) {
      return 1;
    }
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = 0;
    prj_set_param(0x82e2cd08,0,
                  (int)(*(int *)(param_1 + 0x1aa4) +
                       ((uint)(*(int *)(param_1 + 0x1aa4) >> 0x1f) >> 0x1c)) >> 4,0);
    FUN_68083590((int)(*(int *)(param_1 + 0x1aa4) +
                      ((uint)(*(int *)(param_1 + 0x1aa4) >> 0x1f) >> 0x1c)) >> 4);
    uVar4 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    FUN_6809d518(uVar4,0);
    do {
      FUN_680a6c90(&DAT_82dffc88,0x8e,0,(int)(short)iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0xa1);
    FUN_680a34e8(0x14);
    FUN_680a2af0();
    uVar3 = 0x8d;
    uVar4 = 1;
    goto code_r0x6812f5c2;
  case 0x20:
    iVar1 = FUN_6809f9e0(0x1a);
    if ((((iVar1 != 0) && (DAT_80bcf23a != '\x01')) &&
        (iVar1 = FUN_680a8190(&DAT_82dffc88,0x79,0), -1 < iVar1)) &&
       (iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar1 == 0)) {
      FUN_6809e748(0x82dfd314,0xd,0);
      FUN_68001710(*(undefined4 *)(param_1 + 0x1aa4));
      return 1;
    }
    break;
  case 0x22:
    if (*(int *)(param_1 + 0x1a80) == 0) {
      FUN_68096e48();
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    FUN_6808a910(param_1 + 0x38,1,1);
    *(undefined4 *)(param_1 + 0x1a80) = 0;
    FUN_680a34b8();
    return 1;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    if (*(int *)(param_1 + 0x1aa4) != -1) {
      iVar1 = FUN_680a8190(&DAT_82dffc88,0x8d,0);
      if ((iVar1 == 0) && (DAT_80bcf23a == '\0')) {
        return 1;
      }
      uVar4 = FUN_680f9598(param_1,param_2 & 0xff);
      prj_set_param(0x82e2cd08,0,uVar4,0);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    uVar4 = FUN_680836c0(param_2);
    uVar3 = 0x7a;
code_r0x6812f5c2:
    FUN_680a6c90(&DAT_82dffc88,uVar3,uVar4,0);
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x31:
    if (DAT_80bcf23a == '\0') {
      iVar1 = FUN_680a8190(&DAT_82dffc88,0x8d,0);
      if (iVar1 == 0) {
        FUN_6812ff30(param_1);
        return 1;
      }
      FUN_680a6c90(&DAT_82dffc88,0x8d,0,0);
      FUN_6809e748(0x82dfd314,0xd,0);
      FUN_680017b8(*(undefined4 *)(param_1 + 0x1aa4));
      return 1;
    }
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x79,0);
    if (iVar1 < 0) {
      return 1;
    }
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,
                       (int)(short)((short)(*(int *)(param_1 + 0x1aa4) +
                                            ((uint)(*(int *)(param_1 + 0x1aa4) >> 0x1f) >> 0x1c) >>
                                           4) + 0x17),0xffffffff);
    if (iVar1 == 0) {
      iVar1 = 0;
      iVar6 = 0;
      do {
        iVar2 = FUN_680a8190(&DAT_82dffc88,0x90,(int)(short)iVar6);
        iVar6 = iVar6 + 1;
        if (iVar2 != 0) {
          iVar1 = iVar1 + 1;
        }
      } while (iVar6 != 0xa2);
      if (iVar1 == 0) {
        uVar4 = FUN_68087d80(param_1,0);
        FUN_68099ab0(s_Please_SELECT_PAD_6812fa3c,uVar4);
        return 1;
      }
      uVar4 = 0x27;
      goto code_r0x6812f9b6;
    }
code_r0x6812f9b0:
    uVar4 = 0x72;
code_r0x6812f9b6:
    FUN_6809e748(0x82dfd314,uVar4,0);
    return 1;
  }
  return 1;
}

