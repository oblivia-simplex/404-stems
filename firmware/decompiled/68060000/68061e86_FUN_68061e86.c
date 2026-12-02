// FUN_68061e86 @ 0x68061e86 (190 bytes)

undefined4
FUN_68061e86(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
            uint *param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint local_30;
  uint local_2c;
  
  local_30 = 0;
  local_2c = 0;
  *param_6 = 0;
  uVar1 = *(uint *)(param_5 + 4);
  if ((((int)(uVar1 << 0x1c) < 0) || ((uVar1 & 5) == 0)) && (-1 < (int)(uVar1 << 0x1a))) {
    iVar3 = *(int *)(param_5 + 8);
    if (((*(byte *)(iVar3 + 0x4d0) & 3) == 0) || (*(short *)(param_5 + 0x38) != 0)) {
      uVar6 = *(uint *)(param_5 + 0x20);
      uVar1 = *(uint *)(param_5 + 0x24);
      uVar4 = *(uint *)(iVar3 + 0x268);
      uVar5 = *(uint *)(iVar3 + 0x26c);
      if (uVar5 < uVar1 || uVar1 - uVar5 < (uint)(uVar4 <= uVar6)) {
        uVar2 = 0x1c;
      }
      else {
        FUN_6807e260(iVar3 + 8,param_5 + 0xc,(uVar1 - uVar5) - (uint)(uVar4 > uVar6),uVar6 - uVar4);
        local_2c = 0xffffffff / param_3;
        uVar1 = *(uint *)(param_5 + 0x20);
        iVar3 = *(int *)(param_5 + 0x24);
        if (local_2c < param_4) {
          *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_5 + 8) + 0x3c) + 0xaa06c) + 0x11e8) = 10;
          *(undefined4 *)(param_5 + 0x1c) = 10;
          param_4 = local_2c;
        }
        uVar7 = FUN_680656d4(param_5,param_2,param_3 * param_4,&local_30);
        uVar2 = (undefined4)uVar7;
        local_30 = local_30 / param_3;
        *param_6 = local_30;
        if (local_30 != param_4) {
          local_30 = param_3 * local_30;
          FUN_68060c94(param_5,(int)((ulonglong)uVar7 >> 0x20),uVar1 + local_30,
                       iVar3 + (uint)CARRY4(uVar1,local_30));
        }
      }
    }
    else {
      uVar2 = 0x19;
    }
  }
  else {
    uVar2 = 10;
  }
  return uVar2;
}

