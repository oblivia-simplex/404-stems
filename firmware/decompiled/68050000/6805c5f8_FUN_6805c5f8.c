// FUN_6805c5f8 @ 0x6805c5f8 (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6805c5f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_67ff8b70();
  if (((iVar1 != 0) || (iVar1 = FUN_67ff8b58(), iVar1 != 0)) &&
     (iVar1 = prj_get_param(0x82e2cd08,0x6d,param_4), iVar1 != 0)) {
    uVar3 = 0;
    do {
      if (((param_4 != uVar3) &&
          (iVar2 = (**(code **)(_DAT_82e009d0 + 8))
                             (&DAT_82e009d0,((uVar3 & 0xff) >> 4) + 0x17,0xffffffff), iVar2 == 0))
         && (iVar2 = prj_get_param(0x82e2cd08,0x6d,uVar3), iVar1 == iVar2)) {
        FUN_6809b3e0(param_2,param_3,uVar3);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0xa0);
  }
  return;
}

