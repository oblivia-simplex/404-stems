// FUN_68058028 @ 0x68058028 (176 bytes)

void FUN_68058028(undefined4 param_1,int param_2,int param_3,ushort *param_4)

{
  int iVar1;
  undefined1 auStack_2b4 [512];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 auStack_58 [16];
  uint local_48;
  undefined1 auStack_34 [20];
  undefined1 auStack_20 [8];
  
  iVar1 = FUN_68053f7a(param_1,auStack_58);
  if ((iVar1 == 0) && (iVar1 = FUN_680571b8(param_1,param_3,auStack_34), iVar1 == 0)) {
    FUN_68058230(param_2,auStack_34,param_4);
    iVar1 = FUN_6805c414(param_1,param_2,auStack_2b4,0x200);
    if (iVar1 == 0) {
      if (*(int *)(param_3 + 4) == 4) {
        FUN_6807f3a2(&local_b4,0,0x5c);
        local_b4 = *(undefined4 *)(param_3 + 0xc);
        local_b0 = *(undefined4 *)(param_3 + 0xc);
        iVar1 = FUN_6805c368(param_1,local_b4,auStack_2b4,0x200);
        if (iVar1 == 0) {
          FUN_6805c414(param_1,&local_b4,auStack_2b4,0x200);
        }
      }
      else {
        FUN_6807f3a2(auStack_2b4,0,0x200);
        FUN_6805c288(param_1,auStack_2b4,
                     (local_48 >> 9) * *(int *)(param_2 + (uint)*param_4 * 0x14 + 0x18),1,auStack_20
                    );
      }
    }
  }
  return;
}

