// FUN_6806f3a2 @ 0x6806f3a2 (208 bytes)

int FUN_6806f3a2(int param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_4ac;
  short local_4a8 [260];
  int local_2a0;
  undefined1 auStack_24d [541];
  undefined1 auStack_30 [16];
  
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) == 0x7fffffff) {
    iVar2 = 3;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    FUN_6807b848(auStack_30,&DAT_6806f7c0,1);
    iVar2 = FUN_6806f148(local_4a8,&local_4ac,param_1,iVar2,auStack_30);
    if (iVar2 == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x3c);
      if (param_3 == 2) {
        if ((int)((uint)*(byte *)(DAT_6806f7c4 + iVar1) << 0x1b) < 0) {
          FUN_6806f2f2(param_2,iVar1,local_4a8);
        }
        else {
          if (*(char *)(iVar1 + 0x2d) == '\x03') {
            param_2[0x200] = 0;
          }
          else {
            FUN_6806acea(param_2 + 0x200,auStack_24d);
          }
          if (local_4a8[0] == 0) {
            *param_2 = 0;
          }
          else {
            FUN_6807f4fc(param_2,local_4a8);
          }
          if (local_2a0 == 0) {
            local_2a0 = 0x40;
          }
          *(int *)(param_2 + 0x20e) = local_2a0;
        }
      }
      else {
        FUN_680731b4(param_2,iVar1,local_4a8);
      }
      if (local_4ac != 0x7fffffff) {
        *(int *)(param_1 + 0x10) = local_4ac + 1;
        return 0;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0x7fffffff;
  return iVar2;
}

