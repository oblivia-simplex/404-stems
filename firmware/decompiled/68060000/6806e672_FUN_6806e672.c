// FUN_6806e672 @ 0x6806e672 (578 bytes)

int FUN_6806e672(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,code *param_5,
                undefined4 param_6,int *param_7,int *param_8)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_48 [12];
  undefined2 local_3c;
  undefined2 local_3a;
  int local_38;
  int iStack_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  
  bVar2 = false;
  local_38 = 0;
  iStack_34 = param_1;
  local_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  iVar3 = FUN_6807b7d8(param_2);
  if (iVar3 == 1) {
    uVar8 = 1;
    puVar7 = (undefined2 *)&DAT_6806ea8c;
  }
  else {
    local_3c = 0x2a;
    uVar8 = 2;
    local_3a = 0;
    puVar7 = &local_3c;
  }
  iVar3 = FUN_6807b848(auStack_48,puVar7,uVar8);
  if (iVar3 == 0) {
    iVar9 = *(int *)(param_1 + 0x22c);
    *param_7 = 0;
    if (*(char *)(iVar9 + 0x2d) == '\x03') {
      param_7[0x1c2] = 0;
    }
    else {
      if ((*(int *)(param_1 + 0x234) == 1) ||
         ((*(char *)(iVar9 + 0x2d) == '\x02' &&
          (*(int *)(param_1 + 0x234) == *(int *)(iVar9 + 0x1c))))) {
        iVar3 = 0;
      }
      else {
        iVar3 = 2;
      }
      param_7[0x1c2] = iVar3;
    }
    iVar3 = *(int *)(param_1 + 0x234);
    param_7[0x242] = 0;
    param_7[0x142] = iVar3;
    *(undefined1 *)(param_7 + 0x2c2) = *(undefined1 *)(param_1 + 0x242);
    iVar3 = *(int *)(param_1 + 0x214);
    param_7[0x2e2] = *(int *)(param_1 + 0x210);
    param_7[0x2e3] = iVar3;
    iVar3 = FUN_68072f14(iVar9,param_7,param_7 + 0x2e4);
    if (iVar3 == 0) {
      piVar4 = param_7 + 2;
      piVar5 = param_7 + 0x120;
LAB_6806e724:
      do {
        bVar1 = false;
        iVar3 = FUN_6806d5a6(piVar5,piVar4,auStack_48,0x77,&local_38,0,0,0);
        if (iVar3 != 0) break;
        if (local_38 == 0) {
          if (*param_7 == 0) break;
          bVar2 = true;
          *param_7 = *param_7 + -1;
LAB_6806e84c:
          iVar3 = FUN_6806e626(iVar9,param_7);
LAB_6806e856:
          if (iVar3 != 0) break;
          if (!bVar1) goto LAB_6806e724;
        }
        else {
          if ((int)((uint)*(byte *)(param_7 + 0x84) << 0x1b) < 0) {
            if ((local_2c & 0x10000) != 0 || bVar2) {
              iVar6 = FUN_6807588c(piVar4,local_30,local_28);
              if (iVar6 == 0) {
                iVar3 = (*param_5)(param_7,param_6);
                if (iVar3 == 0) {
                  *param_8 = *param_8 + 1;
                }
              }
              else {
                param_7[*param_7 + 0x242] = 1;
              }
              bVar2 = false;
              bVar1 = true;
              goto LAB_6806e856;
            }
            if (((int)((uint)*(byte *)(param_7 + 1) << 0x1a) < 0) &&
               (iVar3 = FUN_6806e1b0(piVar4,0), iVar3 != 0)) {
              iVar3 = 0x31;
            }
            else {
              iVar3 = *param_7;
              *param_7 = iVar3 + 1;
              if (iVar3 + 1 < 0x80) {
                if (*(char *)(iVar9 + 0x2d) == '\x03') {
                  param_7[iVar3 + 0x1c3] = 0;
                }
                else {
                  param_7[iVar3 + 0x1c3] = 2;
                }
                param_7[*param_7 + 0x142] = param_7[0x8f];
                param_7[*param_7 + 0x242] = 0;
                *(undefined1 *)((int)param_7 + *param_7 + 0xb08) =
                     *(undefined1 *)((int)param_7 + 0x24a);
                iVar3 = param_7[0x87];
                iVar6 = *param_7;
                param_7[iVar6 * 2 + 0x2e2] = param_7[0x86];
                param_7[iVar6 * 2 + 0x2e3] = iVar3;
                goto LAB_6806e84c;
              }
              iVar3 = 0x1c;
            }
            break;
          }
          iVar3 = FUN_6807588c(piVar4,local_30,local_28);
          if (iVar3 == 0) {
            iVar3 = (*param_5)(param_7,param_6);
            if (iVar3 != 0) break;
            *param_8 = *param_8 + 1;
          }
          else {
            param_7[*param_7 + 0x242] = 1;
          }
        }
        iVar3 = FUN_6806caaa(piVar5,0);
        if (iVar3 == 0) {
          param_7[*param_7 + 0x1c2] = param_7[0x120];
          goto LAB_6806e724;
        }
        iVar6 = FUN_6806cab2(piVar5);
        if (iVar6 == 0) break;
        if (*param_7 == 0) {
          iVar3 = 0;
          break;
        }
        bVar2 = true;
        *param_7 = *param_7 + -1;
        iVar3 = FUN_6806e626(iVar9,param_7);
      } while (iVar3 == 0);
      FUN_6807e12e(param_7 + 0x122);
    }
  }
  return iVar3;
}

