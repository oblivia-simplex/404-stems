// FUN_680656d4 @ 0x680656d4 (164 bytes)

int FUN_680656d4(int param_1,int param_2,uint param_3,int *param_4)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_24;
  
  local_24 = 0;
  *param_4 = 0;
  puVar2 = (ushort *)FUN_68060c84();
  FUN_6805a632(param_1);
  uVar5 = *(uint *)(*(int *)(param_1 + 8) + 0x268);
  uVar3 = uVar5 - *(uint *)(param_1 + 0x20);
  uVar1 = *(int *)(*(int *)(param_1 + 8) + 0x26c) - *(int *)(param_1 + 0x24);
  uVar5 = (uint)(uVar5 < *(uint *)(param_1 + 0x20));
  if (uVar1 == uVar5 && (uint)(param_3 <= uVar3) <= uVar1 - uVar5) {
    param_3 = uVar3;
  }
  iVar4 = FUN_68060e10(puVar2,param_1,param_2,param_3,&local_24);
  *param_4 = *param_4 + local_24;
  if (iVar4 == 0) {
    if (local_24 < param_3) {
      do {
        param_3 = param_3 - local_24;
        if (param_3 < *puVar2) break;
        iVar4 = FUN_68060ed8(puVar2,param_1,*param_4 + param_2,param_3,&local_24);
        *param_4 = *param_4 + local_24;
        if (iVar4 != 0) {
          return iVar4;
        }
      } while (local_24 != 0);
      iVar4 = FUN_68065b0a(puVar2,param_1,*param_4 + param_2,param_3,&local_24);
      *param_4 = *param_4 + local_24;
    }
    else {
      iVar4 = 0;
    }
  }
  return iVar4;
}

