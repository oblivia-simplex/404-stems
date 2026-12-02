// FUN_68060ed8 @ 0x68060ed8 (190 bytes)

int FUN_68060ed8(ushort *param_1,int param_2,undefined4 param_3,uint param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  int local_28;
  undefined4 local_24;
  
  local_28 = 0;
  *param_5 = 0;
  local_24 = 0;
  iVar1 = FUN_6807dc94(*(int *)(param_2 + 8) + 8,*(undefined4 *)(param_2 + 0x2c),param_4,0,
                       param_2 + 0x28,&local_24);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x28);
    if (iVar1 == -1) {
      FUN_68060e08(param_2);
      iVar1 = 0x1c;
    }
    else {
      uVar6 = thunk_EXT_FUN_0000e558(local_24,0,(char)param_1[0x17]);
      uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
      if (uVar2 == 0 && (param_4 <= (uint)uVar6) <= uVar2) {
        param_4 = (uint)uVar6;
      }
      uVar2 = *(uint *)(param_2 + 0x20);
      uVar3 = *(uint *)(*(int *)(param_2 + 8) + 0x268);
      uVar5 = *(uint *)(*(int *)(param_2 + 8) + 0x26c);
      uVar4 = *(int *)(param_2 + 0x24) + (uint)CARRY4(uVar2,param_4);
      if ((uVar4 < uVar5 || uVar5 - uVar4 < (uint)(uVar2 + param_4 <= uVar3)) ||
         (uVar3 = uVar3 - uVar2, param_4 = uVar3 - (*param_1 - 1 & uVar3 & 0xffff),
         *param_1 <= param_4)) {
        iVar1 = FUN_6807eb64(param_1,param_3,iVar1,param_4,&local_28,1);
        if ((iVar1 != 0) && (local_28 == 0)) {
          return iVar1;
        }
        *param_5 = local_28;
        FUN_68060ce6(param_2,local_28,*(undefined4 *)(param_2 + 0x28));
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

