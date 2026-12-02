// FUN_68076cd0 @ 0x68076cd0 (328 bytes)

int FUN_68076cd0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,short *param_5,
                undefined4 param_6)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int local_28;
  undefined4 local_24;
  
  local_28 = 0;
  local_24 = *DAT_68076ed0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x22c) = param_6;
  *(undefined4 *)(param_1 + 0x208) = param_3;
  *(undefined4 *)(param_1 + 0x26c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0;
  if (param_4 != 0) {
    uVar1 = FUN_68075d1e(param_1 + 0x21c);
    *(undefined1 *)(param_1 + 0x218) = uVar1;
    *(undefined1 *)(param_1 + 0x225) = uVar1;
    *(undefined2 *)(param_1 + 0x222) = *(undefined2 *)(param_1 + 0x21c);
    *(undefined2 *)(param_1 + 0x220) = *(undefined2 *)(param_1 + 0x21a);
    *(undefined2 *)(param_1 + 0x228) = *(undefined2 *)(param_1 + 0x21c);
    *(undefined2 *)(param_1 + 0x226) = *(undefined2 *)(param_1 + 0x21a);
    *(undefined1 *)(param_1 + 0x22a) = *(undefined1 *)(param_1 + 0x21e);
    *(undefined1 *)(param_1 + 0x224) = *(undefined1 *)(param_1 + 0x21e);
  }
  FUN_6807f3a2(param_1,0,0x208);
  iVar4 = FUN_6807b7d8(param_2);
  if (iVar4 == 2) {
    uVar5 = FUN_6807b7dc(param_2,1);
    FUN_6807f4fc(param_1,uVar5);
  }
  else {
    uVar5 = FUN_6807b7dc(param_2,1);
    FUN_6806acea(param_1,uVar5);
  }
  iVar4 = param_1 + 0x270;
  FUN_6807f4fc(iVar4,param_5 + 0x138);
  if ((*param_5 != 0x5c) && (*param_5 != 0x2f)) {
    FUN_6807f59a(iVar4,&local_24);
  }
  FUN_6807f59a(iVar4,param_5);
  iVar4 = FUN_680781a8(param_6,0xffffffff,&local_28);
  if (iVar4 == 0) {
    uVar5 = *(undefined4 *)(local_28 + 8);
    FUN_6807f3a2(uVar5,0,0x200);
    iVar4 = FUN_68068432(*(undefined4 *)(param_1 + 0x22c),param_1,uVar5);
    if (iVar4 == 0) {
      uVar1 = FUN_6807f4ea(uVar5);
      uVar3 = FUN_68076ca0(uVar5,uVar1);
      *(undefined2 *)(param_1 + 0x25c) = uVar3;
      bVar2 = FUN_6807f4ea(param_1);
      *(byte *)(param_1 + 600) = bVar2;
      *(byte *)(param_1 + 0x259) = ((uint)bVar2 % 0xf != 0) + bVar2 / 0xf + '\x01';
    }
    FUN_680781e0(param_6,local_28);
  }
  return iVar4;
}

