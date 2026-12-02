// FUN_6806815c @ 0x6806815c (326 bytes)

int FUN_6806815c(ushort *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_84;
  undefined4 local_80 [14];
  undefined1 local_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined1 auStack_2c [8];
  
  local_84 = 0;
  local_30 = 0xffffffff;
  *param_2 = 0;
  uVar4 = 0;
  uVar7 = 0;
  uVar6 = 0;
  if (*(int *)(param_1 + 0x55088) < 0) {
    if (-1 < *(int *)(param_1 + 0x55088) << 1) {
      if ((uint)(*(uint *)(param_1 + 0x5507c) <= *(uint *)(param_1 + 0x55086)) <=
          (uint)-*(int *)(param_1 + 0x5507e)) goto LAB_680681ae;
      iVar2 = FUN_68068054(param_1,*(uint *)(param_1 + 0x55086) - *(uint *)(param_1 + 0x5507c));
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar2 = 0;
    *param_2 = 1;
  }
  else {
LAB_680681ae:
    local_48[0] = 1;
    local_80[0] = *(undefined4 *)(param_1 + 0x55078);
    local_40 = *(undefined4 *)(param_1 + 0x5507c);
    uStack_3c = *(undefined4 *)(param_1 + 0x5507e);
    FUN_6807e1b6(local_80,auStack_2c,param_1,local_80,local_48,&local_40,1);
    uVar3 = *(uint *)(param_1 + 0x5507c);
    uVar5 = *(uint *)(param_1 + 0x5507e);
    iVar2 = thunk_EXT_FUN_0000e57e(uVar3,uVar5,(char)param_1[0x17]);
    uVar3 = iVar2 + (uint)((uVar3 & *param_1 - 1) != 0 || (uVar5 & (*param_1 != 0) - 1) != 0);
    do {
      if (uVar3 <= uVar4) {
        FUN_6807e12e(local_80);
        if (*(uint *)(param_1 + 0x55080) != uVar6) {
          return 0;
        }
        *param_2 = 1;
        return 0;
      }
      iVar2 = FUN_6807dae6(local_80,uVar4,0,&local_30);
      if ((iVar2 == 0) && (iVar2 = FUN_68078208(param_1,local_30,&local_84,0), iVar2 == 0)) {
        uVar5 = 0;
        for (; (uVar5 < *param_1 && (uVar7 < *(uint *)(param_1 + 0x5507c))); uVar7 = uVar7 + 1) {
          if ((uVar6 & 1) == 0) {
            iVar8 = 0;
          }
          else {
            iVar8 = -0x80000000;
          }
          pbVar1 = (byte *)(*(int *)(local_84 + 8) + uVar5);
          uVar5 = uVar5 + 1;
          uVar6 = iVar8 + (uVar6 >> 1) + (uint)*pbVar1;
        }
      }
      uVar4 = uVar4 + 1;
    } while (iVar2 == 0);
    FUN_6807e12e(local_80);
  }
  return iVar2;
}

