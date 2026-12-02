// FUN_68060d84 @ 0x68060d84 (132 bytes)

undefined4 FUN_68060d84(int param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  puVar1 = (ushort *)FUN_68060c84();
  uVar6 = *(ushort *)(param_1 + 0x30) + param_2;
  iVar2 = thunk_EXT_FUN_0000e57e(uVar6,0,(char)puVar1[0x17]);
  if ((*puVar1 - 1 & uVar6 & 0xffff) == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x28) = param_3 + iVar2;
  }
  uVar4 = *(uint *)(param_1 + 0x20) + param_2;
  uVar6 = *(int *)(param_1 + 0x24) + (uint)CARRY4(*(uint *)(param_1 + 0x20),param_2);
  *(uint *)(param_1 + 0x20) = uVar4;
  *(uint *)(param_1 + 0x24) = uVar6;
  uVar3 = *(uint *)(param_1 + 8);
  uVar5 = *(uint *)(uVar3 + 0x268);
  if (*(uint *)(uVar3 + 0x26c) <= uVar6 &&
      (uint)(uVar4 <= uVar5) <= *(uint *)(uVar3 + 0x26c) - uVar6) {
    *(uint *)(uVar3 + 0x268) = uVar4;
    *(uint *)(uVar3 + 0x26c) = uVar6;
    uVar3 = (uint)*(byte *)((int)puVar1 + 0x2d);
    if (uVar3 == 3) {
      uVar3 = *(uint *)(param_1 + 8);
      *(uint *)(uVar3 + 0x2b8) = uVar4;
      *(uint *)(uVar3 + 700) = uVar6;
    }
  }
  FUN_680656a2(param_1,uVar3,uVar4,uVar5 - uVar4);
  FUN_6805a5c2(param_1,param_3 + iVar2);
  return 1;
}

