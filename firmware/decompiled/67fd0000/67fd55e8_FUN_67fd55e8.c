// FUN_67fd55e8 @ 0x67fd55e8 (466 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd55e8(void)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_34;
  undefined4 local_30;
  undefined1 uStack_2c;
  char local_2b;
  undefined1 local_2a;
  
  iVar3 = FUN_67fd0370(&local_30,&uStack_2c);
  if (iVar3 == 1 && _DAT_80591eea == 1) {
    local_34 = 0xfc1a;
    do {
      uVar4 = FUN_67fd3810(_DAT_80591e68,local_30);
      if (local_2b != -0x30) {
switchD_67fd56ce_caseD_1e:
        iVar3 = FUN_6805fb08(local_30,uVar4,&uStack_2c);
        goto LAB_67fd5690;
      }
      switch(local_2a) {
      case 0xf:
        if (DAT_80591ee1 != '\0') {
          if (DAT_80591ee5 != '\0') break;
          iVar3 = FUN_67fd0920();
          if (iVar3 != 1) goto LAB_67fd5690;
        }
        _DAT_80591eea = FUN_6805fb08(local_30,uVar4,0x80233390);
joined_r0x67fd5794:
        if (DAT_80591ee1 != '\0') {
          DAT_80591ee1 = '\0';
        }
        break;
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
        break;
      case 0x15:
        if ((DAT_80591ee1 == '\0') && (DAT_80591ee5 == '\0')) {
          iVar5 = (int)_DAT_80591ee8;
          iVar3 = FUN_68065c10(0);
          iVar5 = FUN_68085530(iVar5,1);
          uVar1 = iVar3 * 0x200 + -0x800 >> 3;
          _DAT_80591f04 = 0x1fa4U - iVar5;
          if ((int)uVar1 <= (int)(0x1fa4U - iVar5)) {
            _DAT_80591f04 = uVar1;
          }
          _DAT_80591f04 = _DAT_80591f04 & ~((int)_DAT_80591f04 >> 0x1f);
          sVar2 = -1000;
          if (0 < (int)_DAT_80591f04) {
            sVar2 = FUN_6805fb08(local_30,uVar4,&uStack_2c);
          }
          _DAT_80591eea = sVar2;
          FUN_67fd3158((int)_DAT_80591ee6);
          goto joined_r0x67fd5794;
        }
        break;
      case 0x16:
        DAT_80591ee0 = 0;
        DAT_80591ee5 = '\0';
        _DAT_80591eea = FUN_6805fb08(local_30,uVar4,&uStack_2c);
        if (DAT_80591ee1 == '\0') {
          FUN_67fd30f8((int)_DAT_80591ee6);
        }
        break;
      case 0x1e:
        goto switchD_67fd56ce_caseD_1e;
      case 0x22:
        FUN_6805fb08(local_30,uVar4,0x80233390);
        iVar3 = local_34;
        goto LAB_67fd5690;
      case 0x23:
        iVar3 = 0xfc18;
        goto LAB_67fd5690;
      case 0x29:
        iVar5 = (int)_DAT_80591ee8;
        _DAT_80591eea = 1;
        iVar3 = FUN_68065c10(0);
        iVar5 = FUN_68085530(iVar5,1);
        uVar1 = iVar3 * 0x200 + -0x800 >> 3;
        _DAT_80591f04 = 0x1fa4U - iVar5;
        if ((int)uVar1 <= (int)(0x1fa4U - iVar5)) {
          _DAT_80591f04 = uVar1;
        }
        _DAT_80591f04 = _DAT_80591f04 & ~((int)_DAT_80591f04 >> 0x1f);
        iVar3 = 0xfc18;
        if (0 < (int)_DAT_80591f04) goto switchD_67fd56ce_caseD_1e;
LAB_67fd5690:
        _DAT_80591eea = (short)iVar3;
      }
      iVar3 = FUN_67fd0370(&local_30,&uStack_2c);
    } while (iVar3 == 1 && _DAT_80591eea == 1);
  }
  if (_DAT_80591eea != 1) {
    _DAT_80591ef8 = 0x8000d209;
    FUN_680878d8(0x8024571c);
  }
  return;
}

