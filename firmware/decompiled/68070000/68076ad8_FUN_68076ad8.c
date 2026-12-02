// FUN_68076ad8 @ 0x68076ad8 (174 bytes)

undefined4 FUN_68076ad8(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint local_220;
  undefined1 local_21c [4];
  int local_218;
  undefined1 auStack_214 [504];
  undefined4 local_1c [2];
  
  iVar1 = FUN_6807b8e2(param_2,&DAT_68076ec8);
  if (iVar1 != 0) {
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x22c) + 0xaa084) << 0x1b) < 0) {
      local_1c[0] = DAT_68076ecc;
      local_220 = 1;
      iVar1 = FUN_6807b996(param_2,local_1c,1,0);
      if (iVar1 == 0) {
        local_218 = 0;
        iVar1 = FUN_6806b7f4(&local_218,param_2);
        if (iVar1 != 0) {
          return 1;
        }
        if (*(int *)(param_1 + 0x238) == local_218) {
          local_220 = local_220 & 0xffffff00;
          local_21c[0] = 0;
          FUN_6806b3e2(&local_220,param_2);
          FUN_6807b848(auStack_214,param_1,2);
          FUN_6806b3e2(local_21c,auStack_214);
          thunk_FUN_6807f4b2(&local_220,local_21c);
          return 0;
        }
        return 1;
      }
    }
    local_220 = local_220 & 0xffff0000;
    iVar1 = FUN_68068432(*(undefined4 *)(param_1 + 0x22c),param_1,&local_220);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = FUN_6806a9e6(&local_220,*param_2);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}

