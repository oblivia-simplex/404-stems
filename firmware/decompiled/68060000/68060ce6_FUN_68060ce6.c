// FUN_68060ce6 @ 0x68060ce6 (158 bytes)

undefined4 FUN_68060ce6(int param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  puVar1 = (ushort *)FUN_68060c84();
  uVar7 = *(ushort *)(param_1 + 0x30) + param_2;
  iVar2 = thunk_EXT_FUN_0000e57e(uVar7,0,(char)puVar1[0x17]);
  iVar5 = *(int *)(param_1 + 8);
  uVar6 = *(uint *)(param_1 + 0x20) + param_2;
  uVar8 = *(uint *)(iVar5 + 0x26c);
  uVar3 = *(int *)(param_1 + 0x24) + (uint)CARRY4(*(uint *)(param_1 + 0x20),param_2);
  uVar4 = 1;
  if (uVar8 < uVar3 || uVar3 - uVar8 < (uint)(*(uint *)(iVar5 + 0x268) <= uVar6)) {
    if (*(uint *)(iVar5 + 0x268) == 0 && uVar8 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
      if (param_2 != 0) {
        uVar4 = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
      uVar4 = *(undefined4 *)(iVar5 + 0x26c);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar5 + 0x268);
      *(undefined4 *)(param_1 + 0x24) = uVar4;
      uVar4 = 0;
    }
  }
  else {
    if ((*puVar1 - 1 & uVar7 & 0xffff) == 0) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    else {
      *(int *)(param_1 + 0x28) = param_3 + iVar2;
    }
    *(uint *)(param_1 + 0x20) = uVar6;
    *(uint *)(param_1 + 0x24) = uVar3;
  }
  FUN_680656a2(param_1);
  FUN_6805a5c2(param_1,param_3 + iVar2);
  return uVar4;
}

