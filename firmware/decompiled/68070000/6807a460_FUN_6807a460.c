// FUN_6807a460 @ 0x6807a460 (230 bytes)

int FUN_6807a460(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_28;
  
  local_28 = 0;
  iVar1 = FUN_68079a72(&local_28);
  puVar2 = (ushort *)FUN_680796d0(param_1);
  if (((puVar2 == (ushort *)0x0) || ((puVar2[0x55044] & 1) == 0)) || (param_2 == (undefined4 *)0x0))
  {
    iVar3 = 10;
    *(undefined4 *)(iVar1 + 0x11e8) = 10;
  }
  else {
    FUN_680786c8();
    *(int *)(puVar2 + 0x55036) = iVar1;
    *(undefined4 *)(puVar2 + 0x55038) = local_28;
    puVar2[0x55058] = 0x17;
    *(uint *)(puVar2 + 0x55044) = *(uint *)(puVar2 + 0x55044) & 0xffffbfff;
    iVar3 = FUN_680793c4(puVar2);
    if ((iVar3 == 0x2b) || (iVar3 == 0)) {
      param_2[7] = 0;
      uVar4 = 1;
      if ((int)((uint)puVar2[0x55044] << 0x17) < 0) {
        param_2[7] = 1;
      }
      if ((int)((uint)puVar2[0x55044] << 0x15) < 0) {
        param_2[7] = param_2[7] | 2;
      }
      *(undefined1 *)(param_2 + 6) = *(undefined1 *)((int)puVar2 + 0x2d);
      param_2[2] = (uint)*puVar2;
      param_2[3] = *(undefined4 *)(puVar2 + 6);
      *param_2 = *(undefined4 *)(puVar2 + 0x24);
      if (*(int *)(puVar2 + 0x55040) << 0xd < 0) {
        uVar4 = *(undefined4 *)(puVar2 + 0x55098);
      }
      param_2[4] = uVar4;
      iVar3 = FUN_6807dd48(puVar2,param_2 + 1,param_2 + 5);
    }
    if ((int)((uint)puVar2[0x55044] << 0x11) < 0) {
      iVar3 = 0x11;
    }
    puVar2[0x55038] = 0;
    puVar2[0x55039] = 0;
    *(int *)(puVar2 + 0x5505a) = iVar3;
    FUN_68078700(puVar2 + 0x55048);
    if (iVar3 == 0) {
      return 0;
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}

