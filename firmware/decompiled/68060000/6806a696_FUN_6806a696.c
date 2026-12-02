// FUN_6806a696 @ 0x6806a696 (120 bytes)

uint FUN_6806a696(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_10;
  
  uVar5 = 0;
  uVar2 = *(ushort *)((int)param_1 + 6);
  uVar4 = (uint)uVar2;
  local_10 = param_4;
  if ((short)param_1[1] == 1) {
    if (uVar4 < 0x20b) {
      uVar5 = (uint)*(ushort *)(*param_1 + uVar4);
      *(ushort *)((int)param_1 + 6) = uVar2 + 2;
      if (uVar5 - 0x61 < 0x1a) {
        uVar5 = uVar5 - 0x20;
      }
      uVar5 = uVar5 & 0xffff;
      iVar3 = FUN_6806b85c(uVar5,&local_10);
      if (iVar3 == 1) {
        uVar5 = local_10 & 0xffff;
      }
    }
  }
  else if (uVar4 < 0xc) {
    *(ushort *)((int)param_1 + 6) = uVar2 + 1;
    bVar1 = *(byte *)(*param_1 + uVar4);
    uVar4 = (uint)bVar1;
    iVar3 = (**(code **)(DAT_6806aa4c + 0x20))((int)(char)bVar1,1);
    if (iVar3 != 0) {
      uVar2 = *(ushort *)((int)param_1 + 6);
      *(ushort *)((int)param_1 + 6) = uVar2 + 1;
      uVar4 = (uint)CONCAT11(bVar1,*(undefined1 *)(*param_1 + (uint)uVar2));
    }
    if (uVar4 - 0x61 < 0x1a) {
      uVar4 = uVar4 - 0x20;
    }
    return uVar4 & 0xffff;
  }
  return uVar5;
}

