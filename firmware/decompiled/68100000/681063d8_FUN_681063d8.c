// FUN_681063d8 @ 0x681063d8 (76 bytes)

void FUN_681063d8(int param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = *(undefined4 *)(param_1 + 0x10);
  local_18 = *(undefined4 *)(param_1 + 0xc);
  local_1c = *(undefined4 *)(param_1 + 8);
  local_20 = *(undefined4 *)(param_1 + 4);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,*(undefined4 *)(param_1 + 0x2a0));
  FUN_68093f38(&local_20,1,1);
  FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&local_20);
  FUN_68093f38(&local_20,0xffffffff,0xffffffff);
  return;
}

