// FUN_67fab6ce @ 0x67fab6ce (120 bytes)

int FUN_67fab6ce(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  
  uVar2 = *(undefined4 *)(param_1 + 0x54);
  if (*(int *)(param_1 + 0x324) == 0) {
    local_20[0] = 1;
  }
  else {
    iVar1 = FUN_67fb3b40(param_1 + 0x314,param_1 + 0xe8,0x10);
    if (iVar1 == 0) {
      local_20[0] = 5;
    }
    else {
      local_20[0] = 3;
    }
  }
  local_1c = *(undefined4 *)(param_1 + 0x5c);
  uStack_18 = 0;
  iVar1 = FUN_67fa6b3e(uVar2,local_20,0xc,2000);
  if ((iVar1 < 0) && (iVar1 != -0x12)) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67faac9c,0,1,6,iVar1,1,0x4f7,&DAT_67faac98,param_1 + 0x6c);
  }
  return iVar1;
}

