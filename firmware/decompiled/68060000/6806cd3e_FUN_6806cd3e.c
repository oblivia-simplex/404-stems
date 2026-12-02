// FUN_6806cd3e @ 0x6806cd3e (394 bytes)

int FUN_6806cd3e(undefined4 *param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4,
                int *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_3c;
  int local_38;
  undefined4 *puStack_34;
  undefined2 *puStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  
  local_3c = 1;
  uVar1 = 0x800000;
  *param_5 = 0;
  local_38 = 0;
  if (param_6 != (undefined4 *)0x0) {
    uVar3 = uVar1;
    if (*(char *)(param_1[0xf] + 0x2d) != '\x03') {
      uVar3 = 0x10000;
    }
    *param_6 = uVar3;
  }
  if (param_7 != (undefined4 *)0x0) {
    if (*(char *)(param_1[0xf] + 0x2d) != '\x03') {
      uVar1 = 0x10000;
    }
    *param_7 = uVar1;
  }
  puStack_34 = param_1;
  puStack_30 = param_2;
  local_2c = param_3;
  uStack_28 = param_4;
  iVar2 = FUN_6806cc52(param_1,param_2,param_3,param_4,param_5,param_8,&local_38);
  if (iVar2 == 0) {
    if (local_38 == 0) {
      if (*param_5 != 0) {
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = 0;
        }
        if (param_7 != (undefined4 *)0x0) {
          *param_7 = 0;
        }
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x116) = param_1[0xf];
      *(undefined1 *)(param_2 + 300) = 0;
      iVar2 = DAT_6806cde4;
      *(undefined1 *)((int)param_2 + 0x259) = 0;
      *(undefined1 *)(param_2 + 0x12d) = 0;
      *param_2 = 0;
      *(undefined1 *)(param_2 + 0x121) = 1;
      if (((int)((uint)*(byte *)(iVar2 + 0x2c) << 0x1e) < 0) &&
         (iVar2 = FUN_6806b2ba(local_2c,&local_3c), iVar2 != 0)) {
        iVar2 = FUN_6806cb30(param_1,local_3c + -1);
        while (iVar2 == 0) {
          iVar2 = FUN_6806c96c(param_2,param_1,local_2c,uStack_28,param_7,1);
          if ((((iVar2 != 0) && ((int)((uint)*(byte *)(param_1 + 0x19) << 0x19) < 0)) &&
              (iVar2 = FUN_6806cb30(param_1,local_3c), iVar2 == 0)) &&
             (iVar2 = FUN_6806c96c(param_2,param_1,local_2c,uStack_28,param_7,1), iVar2 == 0)) {
            *(undefined4 *)(param_2 + 0x116) = param_1[0xf];
            if (param_6 != (undefined4 *)0x0) {
              *param_6 = *param_1;
            }
LAB_6806ce66:
            *param_5 = 1;
            return 0;
          }
          iVar2 = FUN_6806cb68(param_1,0);
        }
      }
      else {
        do {
          iVar2 = FUN_6806cab2(param_1);
          if (iVar2 != 0) {
            return 0;
          }
          if (*(char *)(param_1 + 0x19) == '\0') {
            return 0;
          }
          if (*(char *)(param_1 + 0x19) == -0x1b) {
            *(undefined1 *)(param_2 + 300) = 0;
            *param_2 = 0;
          }
          else {
            iVar2 = FUN_6806c96c(param_2,param_1,local_2c,uStack_28,param_7,0);
            if (iVar2 == 0) {
              *(undefined4 *)(param_2 + 0x116) = param_1[0xf];
              if (param_6 != (undefined4 *)0x0) {
                *param_6 = *param_1;
              }
              goto LAB_6806ce66;
            }
          }
          iVar2 = FUN_6806caaa(param_1,0);
        } while (iVar2 == 0);
        if (iVar2 == 0x10) {
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}

