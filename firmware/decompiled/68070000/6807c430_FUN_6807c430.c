// FUN_6807c430 @ 0x6807c430 (654 bytes)

undefined4
FUN_6807c430(int param_1,uint param_2,uint param_3,uint param_4,int param_5,uint *param_6,
            uint *param_7,undefined4 *param_8)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_3c = 0;
  uVar7 = 0;
  *param_8 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  if ((((param_2 < 2) || (uVar1 = *(int *)(param_1 + 0x48) + 2, uVar1 <= param_2)) || (param_3 < 2))
     || (((uVar1 <= param_3 || (param_3 < param_2)) || (param_4 == 0)))) {
LAB_6807c4a8:
    uVar7 = 10;
  }
  else {
    uVar1 = param_2;
    if ((param_5 == 1) || (param_5 == 2)) {
LAB_6807c4e2:
      if (((param_3 - uVar1) + 1 < param_4) &&
         ((param_4 = (param_3 - uVar1) + 1, param_5 == 3 || (param_5 == 4)))) {
        param_4 = *(uint *)(param_1 + 0xaa130) * (param_4 / *(uint *)(param_1 + 0xaa130));
      }
      if ((int)((uint)*(byte *)(param_1 + 0xaa120) << 0x1e) < 0) {
        local_38 = param_5;
        if ((param_5 == 3) || (param_5 == 4)) {
          local_2c = *(undefined4 *)(param_1 + 0xaa130);
          local_28 = *(undefined4 *)(param_1 + 0xaa134);
        }
        else {
          local_2c = 0;
          local_28 = 0xffffffff;
        }
        uStack_34 = uVar1;
        uStack_30 = param_3;
        uVar3 = FUN_680787a8(param_1);
        iVar4 = (**(code **)(*(int *)(param_1 + 0xaa124) + 0x18))
                          (uVar3,param_4,&local_38,&local_44,&local_3c);
        FUN_680787a8(param_1);
        iVar5 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
        *(int *)(*(int *)(param_1 + 0xaa06c) + iVar5 * 4 + 0x10f8) = iVar4;
        if (iVar4 < 0) {
LAB_6807c5d8:
          uVar7 = 0x2a;
          goto LAB_6807c5da;
        }
        if (param_4 < local_3c) {
          local_3c = param_4;
        }
        if (local_44 != 0xfffffffe) {
          if (((((local_44 == 0xfffffffd) || (local_3c == 0)) || (local_44 < 2)) ||
              ((uVar2 = *(int *)(param_1 + 0x48) + 2, uVar2 <= local_44 ||
               (local_40 = (local_44 + local_3c) - 1, local_40 < 2)))) || (uVar2 <= local_40))
          goto LAB_6807c5d8;
          if ((param_5 != 3) && (param_5 != 4)) goto LAB_6807c12c;
          uVar1 = *(uint *)(param_1 + 0xaa130);
          if (uVar1 <= local_3c) {
            if (local_3c != uVar1 * (local_3c / uVar1)) {
              local_40 = (uVar1 * (local_3c / uVar1) + local_44) - 1;
            }
            goto LAB_6807c694;
          }
        }
LAB_6807c658:
        local_44 = 0xffffffff;
        local_40 = 0xffffffff;
      }
      else {
LAB_6807c5da:
        *param_8 = 1;
        local_44 = 0xffffffff;
        local_40 = 0xffffffff;
        if ((param_5 != 3) && (param_5 != 4)) {
          if (*(char *)(param_1 + 0x2d) == '\x02') {
            uVar7 = FUN_68050e20(param_1,uVar1,param_3,param_4,param_5,&local_44,&local_40);
          }
          else if (*(char *)(param_1 + 0x2d) == '\x03') {
            uVar7 = FUN_680739ae(param_1,uVar1,param_3,param_4,param_5,&local_44,&local_40);
          }
          else {
            uVar7 = FUN_6807c078();
          }
          goto LAB_6807c12c;
        }
        if (-1 < *(int *)(param_1 + 0xaa080) << 7) {
          if (*(char *)(param_1 + 0x2d) == '\x02') {
            uVar7 = FUN_68050c9e(param_1,uVar1,param_3,param_4,param_5,&local_44,&local_40);
          }
          else if (*(char *)(param_1 + 0x2d) == '\x03') {
            uVar7 = FUN_680737b4(param_1,uVar1,param_3,param_4,param_5,&local_44,&local_40);
          }
          else {
            uVar7 = FUN_6807e7d6();
          }
          if ((local_44 == 0xffffffff) || ((local_40 - local_44) + 1 < *(uint *)(param_1 + 0xaa130))
             ) goto LAB_6807c658;
        }
      }
    }
    else {
      if (((param_5 != 3) && (param_5 != 4)) ||
         (((uVar2 = *(uint *)(param_1 + 0xaa130), uVar2 < 2 ||
           (uVar6 = *(uint *)(param_1 + 0xaa134), uVar6 < 2)) ||
          (param_4 != uVar2 * (param_4 / uVar2))))) goto LAB_6807c4a8;
      uVar1 = uVar6;
      if (uVar6 <= param_2) {
        iVar4 = uVar2 + (param_2 - 1);
        uVar1 = iVar4 - uVar6;
        uVar1 = iVar4 - (uVar1 - uVar2 * (uVar1 / uVar2));
      }
      uVar6 = (param_3 - (uVar6 + uVar2)) + 1;
      param_3 = param_3 - (uVar6 - uVar2 * (uVar6 / uVar2));
      if ((uVar1 - 1) + uVar2 <= param_3) goto LAB_6807c4e2;
    }
  }
LAB_6807c694:
  if (((param_5 == 3) || (param_5 == 4)) && (local_44 == 0xffffffff)) {
    *(uint *)(param_1 + 0xaa080) = *(uint *)(param_1 + 0xaa080) | 0x1000000;
  }
LAB_6807c12c:
  *param_6 = local_44;
  *param_7 = local_40;
  return uVar7;
}

