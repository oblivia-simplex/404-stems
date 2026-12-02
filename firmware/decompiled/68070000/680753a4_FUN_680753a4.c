// FUN_680753a4 @ 0x680753a4 (182 bytes)

int FUN_680753a4(int param_1,int param_2,uint param_3,int *param_4,undefined4 param_5,uint *param_6,
                uint *param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [128];
  int local_28;
  
  uVar3 = 0x800000;
  if (param_6 != (uint *)0x0) {
    uVar1 = uVar3;
    if (*(char *)(*(int *)(param_1 + 0x34) + 0x2d) != '\x03') {
      uVar1 = 0x10000;
    }
    *param_6 = uVar1;
  }
  if (param_7 != (uint *)0x0) {
    uVar1 = uVar3;
    if (*(char *)(*(int *)(param_1 + 0x34) + 0x2d) != '\x03') {
      uVar1 = 0x10000;
    }
    *param_7 = uVar1;
  }
  if ((((param_1 != 0) && (param_2 != 0)) && (param_4 != (int *)0x0)) &&
     ((*param_4 != 0 && (iVar2 = FUN_6807b880(param_4), iVar2 != 0)))) {
    if (*(char *)(*(int *)(param_1 + 0x34) + 0x2d) != '\x03') {
      uVar3 = 0x10000;
    }
    if (param_3 < uVar3) {
      thunk_EXT_FUN_0000f75c(auStack_a8,param_1,0x50);
      iVar2 = FUN_6806cb30(auStack_b0,param_3);
      if (iVar2 == 0) {
        iVar2 = FUN_6806d5a6(auStack_b0,param_2,param_4,param_5,&local_28,param_7,param_6,0);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (local_28 != 0) {
          return 0;
        }
      }
      else if (iVar2 != 0x10) {
        return iVar2;
      }
      return 3;
    }
  }
  return 10;
}

