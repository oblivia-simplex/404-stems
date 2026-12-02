// FUN_68079110 @ 0x68079110 (270 bytes)

int FUN_68079110(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  short local_968 [260];
  undefined1 local_760;
  ushort local_742;
  ushort local_740;
  char local_70d [541];
  undefined1 auStack_4f0 [528];
  undefined1 auStack_2e0 [36];
  undefined1 auStack_2bc [14];
  undefined1 auStack_2ae [566];
  undefined1 auStack_78 [80];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [8];
  
  iVar2 = FUN_680754b2(param_1,auStack_4f0);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*(char *)(param_1 + 0x2d) == '\x03') {
    puVar4 = auStack_2e0;
    puVar3 = auStack_2ae;
  }
  else {
    puVar3 = (undefined1 *)0x0;
    puVar4 = (undefined1 *)0x0;
  }
  FUN_6807e1b6(auStack_78,auStack_1c,param_1,auStack_2bc,puVar3,puVar4,1);
  FUN_6807b848(auStack_28,&DAT_6807947c,1);
  iVar2 = FUN_680753a4(auStack_78,local_968,0,auStack_28,8,0,0);
  if (iVar2 == 0) {
    puVar3 = param_2 + 0xc;
    *(uint *)(param_2 + 4) = (uint)local_740;
    *(uint *)(param_2 + 8) = (uint)local_742;
    *param_2 = local_760;
    iVar1 = DAT_68079480;
    if (*(char *)(param_1 + 0x2d) == '\x03') {
      if (local_968[0] != 0) {
        if (param_3 == 2) {
          FUN_6807f4fc(puVar3,local_968);
        }
        else if ((int)(*(uint *)(DAT_68079480 + 0x2c) << 0x1e) < 0) {
          *(uint *)(DAT_68079480 + 0x2c) = *(uint *)(DAT_68079480 + 0x2c) & 0xfffffffc | 1;
          FUN_6806ac32(puVar3,local_968);
          *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) & 0xfffffffc | 2;
        }
        else {
          FUN_6806ac32(puVar3,local_968);
        }
        goto LAB_68079210;
      }
    }
    else if (local_70d[0] != '\0') {
      if (param_3 == 2) {
        FUN_6806acea(puVar3,local_70d);
      }
      else {
        FUN_6807f442();
      }
      goto LAB_68079210;
    }
    iVar2 = 3;
  }
LAB_68079210:
  FUN_6807e12e(auStack_78);
  return iVar2;
}

