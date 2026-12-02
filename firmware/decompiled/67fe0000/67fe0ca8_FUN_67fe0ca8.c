// FUN_67fe0ca8 @ 0x67fe0ca8 (16 bytes)

/* WARNING: Possible PIC construction at 0x680863c8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x680863cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe0ca8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  _DAT_82e4e954 = 0;
  switch(param_1) {
  case 0xdc:
    uVar2 = 0x800;
    break;
  default:
    _DAT_82e4e954 = 0;
    return;
  case 0xf8:
    uVar2 = 0x10;
    break;
  case 0xf9:
    iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
    if (iVar1 == 1) {
      return;
    }
    uVar2 = 0x40;
    break;
  case 0xfa:
    uVar2 = 8;
    break;
  case 0xfb:
    uVar2 = 0x100;
    break;
  case 0xfc:
    uVar2 = 0x200;
    break;
  case 0xfd:
    cRam805968de = 1;
    return;
  case 0xfe:
    if (cRam805968de != '\0') {
      func_0x68098aa6(&DAT_202ad010,0x80);
    }
    cRam805968de = 0;
    return;
  }
  (*(code *)&LAB_0001ba80)(&DAT_202ad010,uVar2);
  return;
}

