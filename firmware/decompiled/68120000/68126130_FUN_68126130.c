// FUN_68126130 @ 0x68126130 (194 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68126130(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_68093ee0();
  if (iVar1 == 0) {
    iVar1 = FUN_680898c8(param_1,1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_6809f9e0(0x2a);
      if (iVar1 == 0) {
        *(uint *)(param_1 + 0x1a84) = (uint)DAT_82e0e755;
        iVar1 = FUN_6809ef98(0x82e01144,0x36,0);
        if (((iVar1 == 1) && (*(int *)(param_1 + 0x1a84) == 1)) &&
           ((param_2 != 0x13 || (iVar1 = sys_get(&DAT_80591adc,0xd6,0), iVar1 != 1)))) {
          post_cmd(0x17,0,0);
        }
        FUN_6808d878(param_1,1,param_2,param_3);
        FUN_680d23b0(*(undefined4 *)(param_1 + 0x1a6c),param_2);
        _DAT_802496f0 = _DAT_802496f0 | 2;
      }
      else if ((param_2 < 0x10) && ((1 << (param_2 & 0xff) & 0x8409U) != 0)) goto LAB_68126140;
    }
    return;
  }
LAB_68126140:
  FUN_6808d878(param_1,1,param_2,param_3);
  return;
}

