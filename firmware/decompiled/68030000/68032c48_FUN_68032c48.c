// FUN_68032c48 @ 0x68032c48 (250 bytes)

undefined4 FUN_68032c48(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_54 [64];
  
  uVar2 = 0;
  (**(code **)(*param_1 + 0x84))(param_1,auStack_54,0);
  iVar1 = thunk_EXT_FUN_0000f948(auStack_54,param_2);
  if (iVar1 != 0) {
    uVar2 = 1;
    (**(code **)(*param_1 + 0x84))(param_1,auStack_54,1);
    iVar1 = thunk_EXT_FUN_0000f948(auStack_54,param_2);
    if (iVar1 != 0) {
      uVar2 = 2;
      (**(code **)(*param_1 + 0x84))(param_1,auStack_54,2);
      iVar1 = thunk_EXT_FUN_0000f948(auStack_54,param_2);
      if (iVar1 != 0) {
        uVar2 = 3;
        (**(code **)(*param_1 + 0x84))(param_1,auStack_54,3);
        iVar1 = thunk_EXT_FUN_0000f948(auStack_54,param_2);
        if (iVar1 != 0) {
          uVar2 = 4;
          (**(code **)(*param_1 + 0x84))(param_1,auStack_54,4);
          iVar1 = thunk_EXT_FUN_0000f948(auStack_54,param_2);
          if (iVar1 != 0) {
            uVar2 = 5;
            (**(code **)(*param_1 + 0x84))(param_1,auStack_54,5);
            iVar1 = thunk_EXT_FUN_0000f948(auStack_54,param_2);
            if (iVar1 != 0) {
              uVar2 = 6;
              (**(code **)(*param_1 + 0x84))(param_1,auStack_54,6);
              iVar1 = thunk_EXT_FUN_0000f948(auStack_54,param_2);
              if (iVar1 != 0) {
                (**(code **)(*param_1 + 0x84))(param_1,auStack_54,7);
                iVar1 = thunk_EXT_FUN_0000f948(auStack_54,param_2);
                uVar2 = 0xffffffff;
                if (iVar1 == 0) {
                  uVar2 = 7;
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}

