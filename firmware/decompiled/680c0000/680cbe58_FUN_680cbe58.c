// FUN_680cbe58 @ 0x680cbe58 (270 bytes)

void FUN_680cbe58(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_7c;
  undefined1 local_78;
  int local_5c;
  undefined4 local_58;
  undefined1 auStack_54 [32];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar1 = FUN_68093ee0();
  if ((iVar1 == 0) && (iVar1 = FUN_680899d8(param_1), iVar1 == 0)) {
    FUN_6809dad8(param_1[0xd],0xffffff,0);
    local_34 = 0x3a;
    local_30 = 0x33;
    local_2c = 0x5e;
    local_28 = 0x3b;
    FUN_68094040(param_1[0xd],&local_34);
    FUN_6809db98(param_1[0xd],0x1d);
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    FUN_680963c8(uVar2,&local_58,&local_5c);
    uVar2 = FUN_6809eaa8(local_58);
                    /* "%s-%d" */
    thunk_EXT_FUN_0000e680(auStack_54,s__s__d_680cbf68,uVar2,local_5c + 1);
    FUN_6809dba0(param_1[0xd],(int)(short)local_34,(int)(short)((short)local_30 + 2),auStack_54);
    local_2c = 0x80;
    local_28 = 0x3b;
    local_34 = 0x5e;
    local_30 = 0x33;
    FUN_6809dad8(param_1[0xd],0,0xffffff);
    FUN_68094040(param_1[0xd],&local_34);
    local_7c = 0x554e454d;
    local_78 = 0;
    FUN_6809db98(param_1[0xd],0x1d);
    FUN_6809dba0(param_1[0xd],(int)(short)((short)local_34 + 8),(int)(short)((short)local_30 + 2),
                 &local_7c);
    FUN_680cb560(param_1);
    if ((int *)param_1[0x69c] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x69c] + 0x60))();
    }
    if ((int *)param_1[0x69d] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x69d] + 0x60))();
    }
    if ((int *)param_1[0x69e] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x69e] + 0x60))();
    }
  }
  return;
}

