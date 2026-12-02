// FUN_68114688 @ 0x68114688 (122 bytes)

void FUN_68114688(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [12];
  
  iVar1 = func_0x68145600(param_1[1],param_2,0);
  if (iVar1 == 3) {
    iVar1 = func_0x68145600(*param_1,param_2,0);
  }
  if (iVar1 != 0) {
    if (iVar1 != 3) {
      uVar2 = func_0x681455c0(param_1[2]);
      (*(code *)0xe681)(0x80d08e24,s_DEQUEUE_ERROR__s___d_68114718,uVar2,iVar1);
      return;
                    /* "DEQUEUE ERROR(%s):%d" */
    }
    FUN_6809da90(auStack_1c);
    uVar2 = func_0x681455c0(param_1[2]);
                    /* "DEQUEUE EMPTY(%s)" */
    thunk_EXT_FUN_0000e680(0x80d08e24,s_DEQUEUE_EMPTY__s__68114704,uVar2);
    FUN_68080060(param_2,auStack_1c);
    FUN_680a86f0(auStack_1c);
  }
  return;
}

