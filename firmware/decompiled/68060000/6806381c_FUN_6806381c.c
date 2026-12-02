// FUN_6806381c @ 0x6806381c (280 bytes)

int FUN_6806381c(int param_1,int param_2,int param_3,byte *param_4,int *param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  byte *pbStack_28;
  
  local_40 = 0;
  local_44 = 0;
  local_34 = param_1;
  iStack_30 = param_2;
  iStack_2c = param_3;
  pbStack_28 = param_4;
  iVar1 = FUN_68079a72(&local_40);
  if (((local_34 == 0) || (param_3 == 0)) || (param_2 == 0)) {
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
    }
  }
  else if (param_5 != (int *)0x0) {
    *param_5 = 0;
    iVar2 = FUN_6806330e(param_4);
    if (iVar2 != 0) {
      iVar3 = FUN_68060c84(param_4);
      if (iVar3 == 0) {
        iVar2 = 0x26;
      }
      else {
        local_38 = iVar3 + 0xaa090;
        FUN_680786c8();
        *(int *)(iVar3 + 0xaa06c) = iVar1;
        *(undefined4 *)(iVar3 + 0xaa070) = local_40;
        *(undefined2 *)(iVar3 + 0xaa0b0) = 5;
        FUN_68079670(iVar3,&local_3c);
        if (local_3c == 0) {
          iVar2 = 9;
        }
        else if (((param_4 == (byte *)0x0) || (*(uint **)(param_4 + 8) == (uint *)0x0)) ||
                (((*param_4 & 1) == 0 ||
                 ((uVar4 = **(uint **)(param_4 + 8), (uVar4 & 1) == 0 || (-1 < (int)(uVar4 << 0x1e))
                  ))))) {
          iVar2 = 0x26;
        }
        else {
          iVar2 = FUN_6806311c(param_4);
          if (iVar2 == 1) {
            iVar2 = 0x31;
          }
          else {
            *(byte **)(iVar3 + 0xaa068) = param_4;
            iVar2 = FUN_68061e86(iVar3,local_34,param_2,param_3,param_4,&local_44,param_6);
            *param_5 = local_44;
            *(undefined4 *)(iVar3 + 0xaa068) = 0;
            if ((local_44 != 0) && ((*(byte *)(iVar3 + 0xaa084) & 1) == 0)) {
              FUN_68075d1e(*(int *)(param_4 + 8) + 0x27a);
              **(uint **)(param_4 + 8) = **(uint **)(param_4 + 8) | 8;
            }
          }
        }
        *(undefined4 *)(iVar3 + 0xaa070) = 0;
        *(int *)(iVar3 + 0xaa0b4) = iVar2;
        FUN_68078700(local_38);
        if (iVar2 == 0) {
          return 0;
        }
      }
      *(int *)(param_4 + 0x1c) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_68063924;
    }
  }
  iVar2 = 10;
LAB_68063924:
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}

