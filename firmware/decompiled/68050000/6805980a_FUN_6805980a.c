// FUN_6805980a @ 0x6805980a (120 bytes)

int FUN_6805980a(int *param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  
  if (param_2 == (undefined1 *)0x0) {
    iVar2 = 1;
  }
  else {
    local_20 = param_1;
    local_1c = param_2;
    local_18 = param_3;
    local_14 = param_4;
    iVar2 = FUN_68059bc8(param_1,&local_20);
    if (iVar2 == 0) {
      FUN_680588fc(local_20[1],local_20[6],&local_1c);
      FUN_680588fc(local_20[1],local_20[7],&local_18);
      FUN_680588fc(local_20[1],local_20[5],&local_14);
      if (*local_20 << 0x16 < 0) {
        uVar1 = 1;
      }
      else if (*local_20 << 0x15 < 0) {
        uVar1 = 2;
      }
      else {
        uVar1 = 0;
      }
      *param_2 = uVar1;
      *(undefined1 **)(param_2 + 4) = local_1c;
      *(int *)(param_2 + 8) = (local_18 - (int)local_1c) + 1;
      param_2[0xc] = (char)local_20[8];
      *(undefined4 *)(param_2 + 0x10) = local_14;
    }
  }
  return iVar2;
}

