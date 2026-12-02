// FUN_68114730 @ 0x68114730 (90 bytes)

void FUN_68114730(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x68145650();
  if (param_1[2] == iVar1) {
    if (iVar1 == 0) {
      uVar2 = *param_1;
    }
    else {
      uVar2 = param_1[1];
    }
  }
  else {
    uVar2 = *param_1;
    if (iVar1 != 0) {
      uVar4 = 0xffffffff;
      goto LAB_6811475e;
    }
  }
  uVar4 = 0;
LAB_6811475e:
  iVar3 = func_0x68145608(uVar2,param_2,uVar4);
  if (iVar3 != 0) {
    uVar2 = func_0x681455c0(iVar1);
    uVar4 = func_0x681455c0(param_1[2]);
                    /* "ENQUEU ERROR(%s -> %s):%d" */
    thunk_EXT_FUN_0000e680(0x80d08e24,s_ENQUEU_ERROR__s__>__s___d_68114790,uVar2,uVar4,iVar3);
  }
  return;
}

