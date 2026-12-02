// FUN_681051b0 @ 0x681051b0 (208 bytes)

bool FUN_681051b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  int iVar4;
  byte unaff_r10;
  longlong lVar5;
  undefined8 uVar6;
  
  lVar5 = FUN_680a4738(*(undefined4 *)(param_1 + 0x404),param_2,0xc,0,0);
  if (lVar5 == 0xc) {
                    /* "data" */
    iVar4 = param_1 + 0x200;
    while (iVar1 = FUN_680a4708(*(undefined4 *)(param_1 + 0x404),iVar4,8), iVar1 == 8) {
      while( true ) {
        *(undefined4 *)(param_1 + 0x428) = *(undefined4 *)(param_1 + 0x204);
        iVar1 = thunk_EXT_FUN_0000f5a0(s_data_8021780e,iVar4,4);
        if (iVar1 == 0) {
          return true;
        }
        uVar6 = thunk_EXT_FUN_0000f5a0(s_data_8021780e,param_1 + 0x201,4);
        uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 != 0) break;
        FUN_680a4738(*(undefined4 *)(param_1 + 0x404),uVar3,0xfffffff9,0xffffffff,1);
        iVar2 = FUN_680a4708(*(undefined4 *)(param_1 + 0x404),iVar4,8);
        if (iVar2 != 8) {
          return iVar1 == 0;
        }
      }
      FUN_680a4738(*(undefined4 *)(param_1 + 0x404),uVar3,0,0,1);
      FUN_680a4738(*(undefined4 *)(param_1 + 0x404),extraout_r1,*(undefined4 *)(param_1 + 0x428),0,1
                  );
      unaff_r10 = unaff_r10 & extraout_r1_00 < 0x80000000;
      if (0x7fffffff < extraout_r1_00) {
        return (bool)unaff_r10;
      }
    }
  }
  return false;
}

