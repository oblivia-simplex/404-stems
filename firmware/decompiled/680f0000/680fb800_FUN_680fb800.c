// FUN_680fb800 @ 0x680fb800 (234 bytes)

void FUN_680fb800(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  prm_get(&DAT_82e009d0,0x7c,0xffffffff);
  iVar1 = prm_get(&DAT_82e009d0,0x7b,0xffffffff);
  uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
  iVar3 = FUN_6809e6c8();
  if (iVar3 != 0) {
    iVar3 = FUN_68093130(uVar2);
    if (iVar3 == 0) {
      if (iVar1 == 0) {
        prm_set(&DAT_82e009d0,0x7b,2,0xffffffff);
      }
      iVar1 = -1;
      prm_set(&DAT_82e009d0,0x7c,1,0xffffffff);
      uVar2 = 1;
    }
    else {
      iVar1 = (int)(short)uVar2;
      uVar2 = 0;
    }
    prm_set(&DAT_82e009d0,0x91,uVar2,iVar1);
  }
  iVar1 = FUN_6814af58(&DAT_80591800);
  if (iVar1 != -1) {
    do {
      iVar3 = FUN_6809e6c8(iVar1);
      if ((iVar3 == 0) || (iVar3 = FUN_68093130(iVar1), iVar3 == 0)) {
        FUN_6814b4f8(&DAT_80591800,iVar1);
      }
      else {
        prm_set(&DAT_82e009d0,0x91,0,(int)(short)iVar1);
      }
      iVar1 = FUN_6814af58(&DAT_80591800);
    } while (iVar1 != -1);
    return;
  }
  return;
}

