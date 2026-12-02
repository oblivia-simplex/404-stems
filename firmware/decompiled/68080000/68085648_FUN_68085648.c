// FUN_68085648 @ 0x68085648 (74 bytes)

undefined4 FUN_68085648(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_420 [516];
  undefined4 *local_21c;
  undefined1 auStack_218 [512];
  undefined4 local_4;
  
  local_21c = &local_4;
  local_4 = param_4;
  thunk_EXT_FUN_0000e644(auStack_218,param_3);
  uVar1 = FUN_680c4170(auStack_420);
  uVar1 = FUN_680c34d0(uVar1,param_1,auStack_218,param_2);
  FUN_680c4188(auStack_420);
  return uVar1;
}

