// FUN_680765da @ 0x680765da (142 bytes)

int FUN_680765da(int param_1)

{
  int iVar1;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 auStack_36 [30];
  int local_18;
  
  local_18 = 0;
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x22c), iVar1 == 0)) {
    iVar1 = 10;
  }
  else if (*(uint *)(param_1 + 0x23c) < *(uint *)(iVar1 + 0x44)) {
    iVar1 = 0x1c;
  }
  else if (*(uint *)(param_1 + 0x23c) < *(uint *)(iVar1 + 0x14)) {
    FUN_6807f3a2(&local_38,0,0x20);
    if (*(byte *)(param_1 + 600) == 0) {
      local_38 = 3;
    }
    else {
      local_38 = 0x83;
      FUN_6807f378(auStack_36,param_1,(uint)*(byte *)(param_1 + 600) << 1);
    }
    local_37 = *(undefined1 *)(param_1 + 600);
    iVar1 = FUN_6807ece0(iVar1,&local_38,*(undefined4 *)(param_1 + 0x23c),
                         *(undefined2 *)(param_1 + 0x240),0x20,&local_18,0,0);
    if ((iVar1 == 0) && (local_18 != 0x20)) {
      iVar1 = 0x11;
    }
  }
  else {
    iVar1 = 0x10;
  }
  return iVar1;
}

