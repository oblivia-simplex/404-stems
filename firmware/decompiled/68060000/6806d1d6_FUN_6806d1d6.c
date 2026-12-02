// FUN_6806d1d6 @ 0x6806d1d6 (302 bytes)

int FUN_6806d1d6(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_2a4;
  undefined1 auStack_2a0 [600];
  char local_48;
  undefined1 auStack_45 [21];
  undefined1 *local_30;
  undefined4 uStack_2c;
  
  local_2a4 = 0;
  if (*(int *)(param_1 + 0x208) << 0x1b < 0) {
    if (*(int *)(param_1 + 0x234) != 1) {
      cVar1 = *(char *)(*(int *)(param_1 + 0x22c) + 0x2d);
      if (((cVar1 != '\x02') && (cVar1 != '\x03')) ||
         (*(int *)(param_1 + 0x234) != *(int *)(*(int *)(param_1 + 0x22c) + 0x1c)))
      goto LAB_6806d21e;
    }
    param_3 = 3;
  }
  else {
LAB_6806d21e:
    if ((*(char *)(*(int *)(param_2 + 0x3c) + 0x2d) != '\x03') &&
       (*(int *)(param_1 + 0x208) << 0x1b < 0)) {
      iVar2 = thunk_FUN_6807f4b2(param_1 + 0x25b,&DAT_6806cdf0);
      if (iVar2 == 0) {
        if (param_3 == 0) {
          *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x234);
          FUN_6807e140(param_2 + 8,param_2 + 8,0,0,4);
          iVar2 = FUN_6806cb30(param_2,0);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_6806d0a2(param_2,auStack_2a0,param_4,&local_2a4);
          if (iVar2 != 0) {
            return iVar2;
          }
          if (local_2a4 == 0) {
            return 2;
          }
          if (local_48 == '\0') {
            FUN_6807b848(&local_30,auStack_45,1);
          }
          else {
            local_30 = auStack_2a0;
            uStack_2c = 0;
            FUN_6807b7d4(&local_30,2);
          }
          iVar2 = FUN_6807b892(&local_30,1);
          param_3 = *(int *)(param_1 + 0x230) - (iVar2 + 1);
        }
        else {
          param_3 = *(int *)(param_1 + 0x230) - param_3;
        }
        goto LAB_6806d27c;
      }
      if (((*(char *)(*(int *)(param_2 + 0x3c) + 0x2d) != '\x03') &&
          ((int)((uint)*(byte *)(param_1 + 0x208) << 0x1b) < 0)) &&
         (*(char *)(param_1 + 0x25b) == '.')) {
        return 0;
      }
    }
    iVar2 = FUN_6807b892(param_5,1);
    iVar3 = FUN_6807b892(param_5,2);
    param_3 = (iVar2 - iVar3) + *(int *)(param_1 + 0x230);
    *(int *)(param_1 + 0x230) = param_3;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x208) << 0x1b)) {
      return 0;
    }
    param_3 = param_3 + 1;
  }
LAB_6806d27c:
  *(int *)(param_1 + 0x230) = param_3;
  return 0;
}

