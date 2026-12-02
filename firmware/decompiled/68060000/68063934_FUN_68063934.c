// FUN_68063934 @ 0x68063934 (408 bytes)

int FUN_68063934(int param_1,int param_2,int param_3,byte *param_4,int *param_5,undefined4 param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_58 [2];
  int local_50;
  int local_48 [2];
  int local_40;
  int local_3c [2];
  int local_34;
  int local_30;
  int iStack_2c;
  byte *pbStack_28;
  
  local_58[0] = 0;
  local_48[0] = 0;
  local_34 = param_1;
  local_30 = param_2;
  iStack_2c = param_3;
  pbStack_28 = param_4;
  iVar2 = FUN_68079a72(local_58);
  if (((local_34 == 0) || (param_3 == 0)) || (local_30 == 0)) {
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
    }
  }
  else if (param_5 != (int *)0x0) {
    *param_5 = 0;
    iVar3 = FUN_6806330e(param_4);
    if (iVar3 != 0) {
      iVar4 = FUN_68060c84(param_4);
      if (iVar4 == 0) {
        iVar3 = 0x26;
      }
      else {
        local_50 = iVar4 + 0xaa090;
        FUN_680786c8();
        *(int *)(iVar4 + 0xaa06c) = iVar2;
        *(undefined4 *)(iVar4 + 0xaa070) = local_58[0];
        *(undefined2 *)(iVar4 + 0xaa0b0) = 5;
        *(uint *)(iVar4 + 0xaa088) = *(uint *)(iVar4 + 0xaa088) & 0xffffbfff;
        FUN_68079670(iVar4,&local_40);
        if (local_40 == 0) {
          iVar3 = 9;
        }
        else {
          FUN_680796b0(iVar4,local_3c);
          if (local_3c[0] == 0) {
            if (((param_4 == (byte *)0x0) || (*(uint **)(param_4 + 8) == (uint *)0x0)) ||
               (((*param_4 & 1) == 0 ||
                ((uVar5 = **(uint **)(param_4 + 8), (uVar5 & 1) == 0 || (-1 < (int)(uVar5 << 0x1e)))
                )))) {
              iVar3 = 0x26;
            }
            else {
              iVar3 = FUN_6806311c(param_4);
              if (iVar3 == 1) {
                iVar3 = 0x31;
              }
              else {
                *(byte **)(iVar4 + 0xaa068) = param_4;
                iVar3 = FUN_68061f44(iVar4,local_34,local_30,param_3,param_4,local_48,param_6);
                *param_5 = local_48[0];
                *(undefined4 *)(iVar4 + 0xaa068) = 0;
                if (local_48[0] != 0) {
                  uVar1 = FUN_68075d1e(*(int *)(param_4 + 8) + 0x280);
                  *(undefined1 *)(*(int *)(param_4 + 8) + 0x27d) = uVar1;
                  *(undefined2 *)(*(int *)(param_4 + 8) + 0x27a) =
                       *(undefined2 *)(*(int *)(param_4 + 8) + 0x280);
                  *(undefined2 *)(*(int *)(param_4 + 8) + 0x278) =
                       *(undefined2 *)(*(int *)(param_4 + 8) + 0x27e);
                  *(undefined1 *)(*(int *)(param_4 + 8) + 0x27c) =
                       *(undefined1 *)(*(int *)(param_4 + 8) + 0x282);
                  **(uint **)(param_4 + 8) = **(uint **)(param_4 + 8) | 0xc;
                  if (((int)((uint)*(byte *)(iVar4 + 0xaa084) << 0x1d) < 0) ||
                     ((*(byte *)(iVar4 + 0xaa048) & 1) != 0)) {
                    if (*(char *)(iVar4 + 0x2d) == '\x03') {
                      iVar6 = FUN_68077066(*(int *)(param_4 + 8) + 0x58,1);
                    }
                    else {
                      iVar6 = FUN_68075936();
                    }
                    if (iVar6 == 0) {
                      **(uint **)(param_4 + 8) = **(uint **)(param_4 + 8) & 0xfffffff3;
                    }
                    else {
                      *param_5 = 0;
                      if (iVar3 == 0) {
                        iVar3 = iVar6;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            iVar3 = 0xb;
          }
        }
        if ((int)((uint)*(ushort *)(iVar4 + 0xaa088) << 0x11) < 0) {
          iVar3 = 0x11;
        }
        *(undefined4 *)(iVar4 + 0xaa070) = 0;
        *(int *)(iVar4 + 0xaa0b4) = iVar3;
        FUN_68078700(local_50);
        if (iVar3 == 0) {
          return 0;
        }
      }
      *(int *)(param_4 + 0x1c) = iVar3;
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_68063ac0;
    }
  }
  iVar3 = 10;
LAB_68063ac0:
  *(int *)(iVar2 + 0x11e8) = iVar3;
  return iVar3;
}

