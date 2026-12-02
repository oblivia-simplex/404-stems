// FUN_68052344 @ 0x68052344 (180 bytes)

uint FUN_68052344(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = 0xffffffff;
  for (; (((uint)param_1 & 3) != 0 && (param_2 != 0)); param_2 = param_2 - 1) {
    uVar2 = FUN_68052348(uVar2,*(undefined1 *)param_1);
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  for (; (((uint)param_1 & 0x1f) != 0 && (3 < param_2)); param_2 = param_2 - 4) {
    uVar2 = FUN_68052270(uVar2,*param_1);
    param_1 = param_1 + 1;
  }
  for (; 0x1f < param_2; param_2 = param_2 - 0x20) {
    thunk_EXT_FUN_0000f75c(&local_30,param_1,0x20);
    param_1 = param_1 + 8;
    uVar1 = FUN_68052270(uVar2,local_30);
    uVar1 = FUN_68052270(uVar1,local_2c);
    uVar1 = FUN_68052270(uVar1,local_28);
    uVar1 = FUN_68052270(uVar1,local_24);
    uVar1 = FUN_68052270(uVar1,local_20);
    uVar1 = FUN_68052270(uVar1,local_1c);
    uVar1 = FUN_68052270(uVar1,local_18);
    uVar2 = FUN_68052270(uVar1,local_14);
  }
  for (; 3 < param_2; param_2 = param_2 - 4) {
    uVar2 = FUN_68052270(uVar2,*param_1);
    param_1 = param_1 + 1;
  }
  for (; param_2 != 0; param_2 = param_2 - 1) {
    uVar2 = FUN_68052348(uVar2,*(undefined1 *)param_1);
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return ~uVar2;
}

