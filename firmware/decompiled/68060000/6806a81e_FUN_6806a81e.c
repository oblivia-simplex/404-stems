// FUN_6806a81e @ 0x6806a81e (150 bytes)

undefined4 FUN_6806a81e(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  
  while( true ) {
    if (param_3 == 0) {
      if (param_1 != 0) {
        return 0;
      }
      return 1;
    }
    if (param_3 == 0x2a) break;
    if (param_3 == 0x3f) {
      if (param_1 == 0) {
        return 0;
      }
    }
    else if (param_1 != param_3) {
      return 0;
    }
    param_1 = FUN_6806a696(param_2);
    param_3 = FUN_6806a70e(param_4,*(undefined2 *)(param_2 + 1));
  }
  do {
    do {
      iVar1 = FUN_6806a70e(param_4,*(undefined2 *)(param_2 + 1));
    } while (iVar1 == 0x2a);
  } while (iVar1 == 0x3f);
  if (iVar1 != 0) {
    do {
      if (param_1 == 0) {
        return 0;
      }
      if (param_1 == iVar1) {
        local_1c = *param_2;
        uStack_18 = param_2[1];
        local_28 = *param_4;
        uStack_24 = param_4[1];
        uStack_20 = param_4[2];
        uVar2 = FUN_6806a696(&local_1c);
        uVar3 = FUN_6806a70e(&local_28,*(undefined2 *)(param_2 + 1));
        iVar4 = FUN_6806a81e(uVar2,&local_1c,uVar3,&local_28);
        if (iVar4 != 0) {
          return 1;
        }
      }
      param_1 = FUN_6806a696(param_2);
    } while( true );
  }
  return 1;
}

