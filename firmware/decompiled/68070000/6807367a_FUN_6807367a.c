// FUN_6807367a @ 0x6807367a (178 bytes)

int FUN_6807367a(short *param_1,int param_2,undefined4 *param_3,ushort *param_4,byte *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 auStack_80 [56];
  undefined1 local_48 [8];
  uint local_40;
  int iStack_3c;
  undefined4 local_30;
  undefined4 local_2c;
  
  thunk_EXT_FUN_0000f89e(auStack_80,0x50);
  local_30 = 0;
  local_2c = 0;
  *param_3 = 0xffffffff;
  *param_4 = 0;
  *param_5 = 0;
  uVar3 = param_2 - 2U >> 3;
  puVar4 = &local_40;
  iVar1 = FUN_680735a0(param_1,auStack_80);
  if (iVar1 == 0) {
    if ((uint)-iStack_3c < (uint)(local_40 <= uVar3)) {
      iVar1 = 0x23;
    }
    else {
      uVar2 = thunk_EXT_FUN_0000e57e(uVar3,0,(char)param_1[0x17]);
      local_48[0] = 1;
      FUN_6807e1b6(auStack_80,&local_30,param_1,auStack_80,local_48,puVar4,1);
      iVar1 = FUN_6807dae6(auStack_80,uVar2,0,param_3);
      if (iVar1 == 0) {
        *param_4 = *param_1 - 1U & (ushort)uVar3;
        *param_5 = (byte)(param_2 - 2U) & 7;
      }
      FUN_6807e12e(auStack_80);
    }
  }
  return iVar1;
}

