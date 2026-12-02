// FUN_68068054 @ 0x68068054 (264 bytes)

int FUN_68068054(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_84;
  undefined4 local_80 [14];
  undefined1 local_48 [24];
  int local_30;
  undefined1 auStack_2c [8];
  
  local_30 = -1;
  local_84 = 0;
  local_48[0] = 1;
  local_80[0] = *(undefined4 *)(param_1 + 0x55078);
  iVar5 = 0;
  uVar4 = 0;
  FUN_6807e1b6(local_80,auStack_2c,param_1,local_80,local_48,param_1 + 0x5507c,1);
  iVar1 = FUN_6807dae6(local_80,0,0,&local_30);
  if (iVar1 == 0) {
    uVar3 = *(uint *)(param_1 + 0x5507c);
LAB_6806810c:
    do {
      if (uVar3 == 0) {
        for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x5507c); uVar3 = uVar3 + 1) {
          iVar1 = 0;
          if ((uVar4 & 1) != 0) {
            iVar1 = -0x80000000;
          }
          uVar4 = iVar1 + (uVar4 >> 1) + (uint)*(byte *)(*(int *)(param_1 + 0x55084) + uVar3);
        }
        if (*(uint *)(param_1 + 0x55080) == uVar4) {
          iVar1 = 0;
          *(uint *)(param_1 + 0x55088) = *(uint *)(param_1 + 0x55088) | 0x40000000;
        }
        else {
          iVar1 = 0x23;
        }
        break;
      }
      uVar2 = (uint)*param_1;
      if (uVar3 < uVar2) {
        iVar1 = FUN_6807eb02(param_1,uVar2 * iVar5 + *(int *)(param_1 + 0x55084),local_30,0,uVar3,
                             &local_84,1);
      }
      else {
        iVar1 = FUN_6807eb64(param_1,uVar2 * iVar5 + *(int *)(param_1 + 0x55084),local_30,uVar2,
                             &local_84,1);
      }
      if (local_84 == 0) {
        iVar1 = 0x11;
      }
      else if (iVar1 == 0) {
        uVar3 = uVar3 - local_84;
        iVar5 = iVar5 + 1;
        local_30 = local_30 + 1;
        goto LAB_6806810c;
      }
      iVar5 = iVar5 + 1;
    } while (iVar1 == 0);
  }
  FUN_6807e12e(local_80);
  return iVar1;
}

