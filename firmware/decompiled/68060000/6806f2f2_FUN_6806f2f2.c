// FUN_6806f2f2 @ 0x6806f2f2 (176 bytes)

undefined8 FUN_6806f2f2(int param_1,int param_2,short *param_3,uint param_4)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_28;
  int iStack_24;
  short *psStack_20;
  uint local_1c;
  
  iVar4 = param_1 + 0x400;
  iStack_28 = param_1;
  iStack_24 = param_2;
  psStack_20 = param_3;
  if (*(char *)(param_2 + 0x2d) == '\x03') {
    uVar3 = 2;
    psVar2 = param_3;
LAB_6806f316:
    local_1c = param_4 & 0xffffff00;
    FUN_6807b848(&iStack_28,psVar2,uVar3);
    FUN_6806b3e2(&local_1c,&iStack_28);
    FUN_6807f4fc(param_1,param_3);
    uVar3 = *(undefined4 *)(param_3 + 0x11c);
  }
  else {
    if (*param_3 != 0) {
      uVar3 = 1;
      psVar2 = (short *)((int)param_3 + 0x25b);
      goto LAB_6806f316;
    }
    local_1c = param_4;
    FUN_6807b848(&iStack_28,(short *)((int)param_3 + 0x25b),1);
    iVar1 = FUN_6806b74c(&iStack_28);
    if (iVar1 != 0) {
      uVar3 = FUN_6807b7dc(&iStack_28,1);
      FUN_6806acea(iVar4,uVar3);
      FUN_6807f4fc(param_1,iVar4);
      goto LAB_6806f392;
    }
    local_1c = local_1c & 0xffffff00;
    FUN_6806b3e2(&local_1c,&iStack_28);
    uVar3 = FUN_6807b7dc(&iStack_28,1);
    FUN_6806acea(iVar4,uVar3);
    uVar3 = *(undefined4 *)(param_3 + 0x11c);
    iVar4 = param_1;
  }
  FUN_6806b7ae(iVar4,&local_1c,uVar3);
LAB_6806f392:
  iVar4 = *(int *)(param_3 + 0x104);
  if (iVar4 == 0) {
    iVar4 = 0x40;
  }
  *(int *)(param_1 + 0x41c) = iVar4;
  return CONCAT44(iStack_24,iStack_28);
}

