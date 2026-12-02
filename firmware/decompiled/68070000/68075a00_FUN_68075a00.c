// FUN_68075a00 @ 0x68075a00 (512 bytes)

int FUN_68075a00(short *param_1,int param_2,undefined4 param_3)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  uint local_c0 [22];
  undefined4 local_68;
  undefined1 local_64 [40];
  int local_3c;
  int local_38 [2];
  short *psStack_30;
  int local_2c;
  undefined4 uStack_28;
  
  uVar5 = 1;
  iVar7 = 0;
  local_38[0] = 0;
  local_68 = 0xffffffff;
  if ((param_1 == (short *)0x0) || (psVar1 = *(short **)(param_1 + 0x116), psVar1 == (short *)0x0))
  {
    iVar2 = 10;
  }
  else {
    psStack_30 = param_1;
    local_2c = param_2;
    uStack_28 = param_3;
    iVar2 = FUN_68075936(param_1,param_3);
    if ((((iVar2 == 0) && (iVar4 = 1, *param_1 != 0)) && ((char)param_1[300] != '\0')) &&
       ((*(byte *)(param_1 + 0x134) & 0x18) == 0)) {
      local_68 = *(undefined4 *)(param_1 + 0x11e);
      sVar6 = param_1[0x120];
      for (; (int)uVar5 <= (int)(uint)*(byte *)(param_1 + 300); uVar5 = uVar5 + 1) {
        iVar4 = iVar4 + 1;
        if (sVar6 == 0) {
          sVar6 = *psVar1 + -0x20;
          if (local_2c != 0) {
            local_68 = *(undefined4 *)(local_2c + iVar7 * 4);
            iVar7 = iVar7 + 1;
            goto LAB_68075a6e;
          }
          local_c0[0] = *(uint *)(param_1 + 0x122);
          if ((local_c0[0] == 1) ||
             ((1 < local_c0[0] && (local_c0[0] < *(int *)(psVar1 + 0x24) + 2U)))) {
            FUN_6807e1b6(local_c0,0,psVar1,local_c0,0,0,4);
            iVar2 = FUN_6807deea(local_c0,local_68,&local_68);
            FUN_6807e12e(local_c0);
            goto LAB_68075a6e;
          }
LAB_68075b16:
          uVar5 = (uint)*(byte *)(param_1 + 300);
          iVar2 = 0x11;
        }
        else {
          sVar6 = sVar6 + -0x20;
LAB_68075a6e:
          if (iVar2 != 0) goto LAB_68075b16;
          FUN_6807529e(local_64,param_1,uVar5 & 0xff,(char)param_1[0x12d],
                       *(byte *)(param_1 + 300) == uVar5);
          iVar2 = FUN_6807ece0(psVar1,local_64,local_68,sVar6,0x20,local_38,0,0);
          if ((iVar2 != 0) || (iVar2 = 0, local_38[0] != 0x20)) goto LAB_68075b16;
        }
      }
      if ((iVar2 != 0) && (iVar2 != 0x34)) {
        local_68 = *(undefined4 *)(param_1 + 0x11e);
        local_3c = 0;
        sVar6 = param_1[0x120];
        local_64[0] = 0xe5;
        for (iVar7 = 0; iVar7 < iVar4; iVar7 = iVar7 + 1) {
          iVar3 = FUN_6807ece0(psVar1,local_64,local_68,sVar6,1,local_38,0,0);
          if ((iVar3 != 0) || (iVar3 = 0, local_38[0] != 1)) {
            iVar3 = 0x11;
          }
          if (iVar7 < (int)(uint)*(byte *)(param_1 + 300)) {
            if (sVar6 != 0) {
              sVar6 = sVar6 + -0x20;
              goto LAB_68075b88;
            }
            sVar6 = *psVar1 + -0x20;
            if (local_2c != 0) {
              local_68 = *(undefined4 *)(local_2c + local_3c * 4);
              local_3c = local_3c + 1;
              goto LAB_68075b88;
            }
            local_c0[0] = *(uint *)(param_1 + 0x122);
            if ((local_c0[0] == 1) ||
               ((1 < local_c0[0] && (local_c0[0] < *(int *)(psVar1 + 0x24) + 2U)))) {
              FUN_6807e1b6(local_c0,0,psVar1,local_c0,0,0,4);
              iVar3 = FUN_6807deea(local_c0,local_68,&local_68);
              FUN_6807e12e(local_c0);
              goto LAB_68075b88;
            }
LAB_68075b8e:
            iVar7 = iVar4;
          }
          else {
LAB_68075b88:
            if (iVar3 != 0) goto LAB_68075b8e;
          }
        }
      }
    }
  }
  return iVar2;
}

