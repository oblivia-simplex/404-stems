// FUN_68061108 @ 0x68061108 (378 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_68061108(int param_1,int param_2,uint param_3,int *param_4)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  uint local_4c;
  uint local_48 [5];
  uint local_34 [4];
  
  uVar8 = 0;
  local_4c = 0;
  local_34[0] = 0;
  local_34[1] = 0xffffffff;
  local_48[0] = 0;
  *param_4 = 0;
  puVar1 = (ushort *)FUN_68060c84(param_1);
  uVar3 = *(uint *)(puVar1 + 0x28) - *(uint *)(param_1 + 0x20);
  uVar5 = *(int *)(puVar1 + 0x2a) - *(int *)(param_1 + 0x24);
  uVar6 = (uint)(*(uint *)(puVar1 + 0x28) < *(uint *)(param_1 + 0x20));
  uVar4 = uVar3;
  uVar7 = param_3;
  if (uVar5 == uVar6 && (uint)(param_3 <= uVar3) <= uVar5 - uVar6) {
    if (uVar3 == 0) {
      return 0x25;
    }
    uVar4 = 0x25;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) = 0x25;
    *(undefined4 *)(param_1 + 0x1c) = 0x25;
    uVar7 = uVar3;
  }
  FUN_6805a632(param_1,uVar4,uVar3 - param_3);
  iVar2 = FUN_68065778(puVar1,param_1,param_2,uVar7,&local_4c);
  *param_4 = *param_4 + local_4c;
  if (iVar2 == 0) {
    if (local_4c < uVar7) {
      uVar7 = uVar7 - local_4c;
      uVar5 = *(uint *)(param_1 + 0x20);
      iVar2 = FUN_6807d08c(*(int *)(param_1 + 8) + 8,uVar5,uVar5 + uVar7,
                           *(int *)(param_1 + 0x24) + (uint)CARRY4(uVar5,uVar7),local_34,
                           local_34 + 1,0);
      if (iVar2 == 0) {
        uVar5 = uVar7;
        if (local_34[0] < *(uint *)(puVar1 + 0x2c)) {
          uVar9 = thunk_EXT_FUN_0000e558
                            (local_34[0],0,
                             (uint)(byte)puVar1[0x17] + (uint)*(byte *)((int)puVar1 + 0x2f));
          uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
          uVar3 = *(uint *)(param_1 + 0x20) + uVar7;
          uVar4 = *(int *)(param_1 + 0x24) + (uint)CARRY4(*(uint *)(param_1 + 0x20),uVar7);
          if (uVar6 <= uVar4 && (uint)(uVar3 <= (uint)uVar9) <= uVar6 - uVar4) {
            uVar8 = uVar3 - (uint)uVar9;
            uVar5 = uVar7 - uVar8;
          }
        }
        while ((local_48[0] = uVar5, local_48[0] != 0 && (*puVar1 <= local_48[0]))) {
          iVar2 = FUN_68065800(puVar1,param_1,*param_4 + param_2,local_48[0],&local_4c);
          *param_4 = *param_4 + local_4c;
          if (iVar2 != 0) {
            return iVar2;
          }
          uVar7 = uVar7 - local_4c;
          uVar5 = local_48[0] - local_4c;
        }
        for (; *puVar1 <= uVar7; uVar7 = uVar7 - local_4c) {
          iVar2 = FUN_68065870(puVar1,param_1,*param_4 + param_2,uVar7,&local_4c,local_48);
          *param_4 = *param_4 + local_4c;
          if (iVar2 != 0) {
            return iVar2;
          }
          if (local_48[0] == 0) {
            return 0;
          }
          if (local_48[0] < uVar8) {
            uVar8 = uVar8 - local_48[0];
          }
          else {
            uVar8 = 0;
          }
        }
        iVar2 = FUN_68060ff4(puVar1,param_1,*param_4 + param_2,uVar7,uVar8,&local_4c);
        *param_4 = *param_4 + local_4c;
      }
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}

