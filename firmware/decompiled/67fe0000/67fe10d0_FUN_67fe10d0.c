// FUN_67fe10d0 @ 0x67fe10d0 (214 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe10d0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  
  switch(param_2) {
  case 0:
    if (0xf < param_3) {
      param_3 = 0x10;
    }
    if (param_3 < 2) {
      param_3 = 1;
    }
    if (_DAT_80245958 != param_3) {
      _DAT_80245958 = param_3;
    }
    local_24 = 2;
    local_22 = (**(code **)(*param_1 + 100))(param_1);
    local_20 = 0;
    iVar1 = FUN_680a6c30(param_1 + 1);
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        puVar2 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar3);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(puVar2,&local_24);
        }
        iVar3 = iVar3 + 1;
      } while (iVar1 != iVar3);
    }
    break;
  case 1:
    FUN_67fe5238(param_1,param_3);
    break;
  case 3:
    if (0xf < param_3) {
      param_3 = 0x10;
    }
    if (param_3 < 2) {
      param_3 = 1;
    }
    if (iRam80245960 != param_3) {
      iRam80245960 = param_3;
    }
    local_24 = 2;
    local_22 = (**(code **)(*param_1 + 100))(param_1);
    local_20 = 3;
    iVar1 = FUN_680a6c30(param_1 + 1);
    if (iVar1 < 1) {
      return;
    }
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&local_24);
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
    return;
  case 4:
    if (iRam80245964 != param_3 + 1) {
      iRam80245964 = param_3 + 1;
    }
    local_24 = 2;
    local_22 = (**(code **)(*param_1 + 100))(param_1);
    local_20 = 4;
    iVar1 = FUN_680a6c30(param_1 + 1);
    if (iVar1 < 1) {
      return;
    }
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&local_24);
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
    return;
  case 5:
    if (iRam80245968 != param_3 + 1) {
      iRam80245968 = param_3 + 1;
    }
    local_24 = 2;
    local_22 = (**(code **)(*param_1 + 100))(param_1);
    local_20 = 5;
    iVar1 = FUN_680a6c30(param_1 + 1);
    if (iVar1 < 1) {
      return;
    }
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&local_24);
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
    return;
  case 6:
    if (uRam80b164f4 != (param_3 == 0)) {
      uRam80b164f4 = (uint)(param_3 == 0);
    }
    goto code_r0x67fe12cc;
  case 7:
    if (0x77 < param_3) {
      param_3 = 0x78;
    }
    if (param_3 < 2) {
      param_3 = 1;
    }
    if (iRam8024596c != param_3) {
      iRam8024596c = param_3;
    }
code_r0x67fe12cc:
    FUN_680a34b8();
  }
  local_24 = 2;
  local_22 = (**(code **)(*param_1 + 100))(param_1);
  local_20 = param_2;
  iVar1 = FUN_680a6c30(param_1 + 1);
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&local_24);
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
  return;
}

