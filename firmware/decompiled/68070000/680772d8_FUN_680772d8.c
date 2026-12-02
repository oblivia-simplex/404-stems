// FUN_680772d8 @ 0x680772d8 (160 bytes)

int FUN_680772d8(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                uint *param_6,uint *param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_ac;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [132];
  
  uVar2 = 0x800000;
  local_ac = 0;
  if (param_6 != (uint *)0x0) {
    uVar3 = uVar2;
    if (*(char *)(*(int *)(param_1 + 0x34) + 0x2d) != '\x03') {
      uVar3 = 0x10000;
    }
    *param_6 = uVar3;
  }
  if (param_7 != (uint *)0x0) {
    uVar3 = uVar2;
    if (*(char *)(*(int *)(param_1 + 0x34) + 0x2d) != '\x03') {
      uVar3 = 0x10000;
    }
    *param_7 = uVar3;
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(char *)(*(int *)(param_1 + 0x34) + 0x2d) != '\x03') {
      uVar2 = 0x10000;
    }
    if (param_3 < uVar2) {
      thunk_EXT_FUN_0000f75c(auStack_a0,param_1,0x50);
      iVar1 = FUN_6806cb30(auStack_a8,param_3);
      if (iVar1 == 0) {
        iVar1 = FUN_68066a1e(auStack_a8,param_2,param_4,param_5,&local_ac,param_7,param_6);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (local_ac != 0) {
          return 0;
        }
      }
      else if (iVar1 != 0x10) {
        return iVar1;
      }
      return 3;
    }
  }
  return 10;
}

