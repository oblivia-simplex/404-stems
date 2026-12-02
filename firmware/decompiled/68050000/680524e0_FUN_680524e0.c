// FUN_680524e0 @ 0x680524e0 (324 bytes)

void FUN_680524e0(int *param_1,int param_2,int param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  int local_34;
  int local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  int local_28;
  
  uVar3 = param_4;
  if (param_4 == 0xffffffff) {
    sVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar2 = prm_get(&DAT_82e009d0,1,0xffffffff);
    uVar3 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar2 + sVar1 * 0x10));
    if (4 < uVar3) {
      uVar3 = 0;
    }
  }
  iVar6 = (int)*(short *)((int)param_1 + uVar3 * 2 + 0xc4);
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_30,&local_34,param_4);
  if (param_3 < local_30) {
    param_3 = local_30;
  }
  if (local_34 < param_3) {
    param_3 = local_34;
  }
  iVar4 = (**(code **)(*param_1 + 8))(param_1,param_2,(int)(short)uVar3);
  if (iVar4 != param_3) {
    if (param_2 - 0x27fU < 6) {
      FUN_67fde558(param_1,param_2,param_3,uVar3,iVar6);
      bVar7 = true;
    }
    else {
      if (param_2 != 0x285) {
        return;
      }
      bVar7 = param_3 != 0;
    }
    *(bool *)((int)param_1 + iVar6 + uVar3 * 0x31 + 0xc4a) = bVar7;
    local_2c = 2;
    local_2a = (**(code **)(*param_1 + 100))(param_1);
    local_28 = param_2;
    iVar6 = FUN_680a6c30(param_1 + 1);
    if (0 < iVar6) {
      iVar4 = 0;
      do {
        puVar5 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar4);
        if (puVar5 != (undefined4 *)0x0) {
          (**(code **)*puVar5)(puVar5,&local_2c);
        }
        iVar4 = iVar4 + 1;
      } while (iVar6 != iVar4);
    }
    if (param_2 < 0xa2) {
      if (param_2 == 0x7b) {
        FUN_67fe3410(0x80592500,0x7b,0,param_3);
        return;
      }
      FUN_6809dbd8(0x80592500,param_2,0,param_3);
    }
  }
  return;
}

