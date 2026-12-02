// FUN_6805b4ba @ 0x6805b4ba (168 bytes)

int FUN_6805b4ba(int param_1,int param_2,int param_3,uint *param_4,undefined8 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uStack_2c = 0;
  uStack_28 = 0xffffffff;
  uStack_24 = 0xffffffff;
  *param_4 = 0xffffffff;
  *(undefined4 *)param_5 = 0;
  *(undefined4 *)((int)param_5 + 4) = 0;
  iVar2 = FUN_6807d08c(param_2,param_2,*(undefined4 *)(param_3 + 0x210),
                       *(undefined4 *)(param_3 + 0x214),&uStack_2c,&uStack_28,&uStack_24);
  uVar1 = uStack_2c;
  if (((iVar2 == 0) && (1 < uStack_28)) && (uStack_28 < *(int *)(param_1 + 0x48) + 2U)) {
    *param_4 = uStack_28;
    uVar3 = thunk_EXT_FUN_0000e558
                      (uStack_2c,0,(uint)*(byte *)(param_1 + 0x2f) + (uint)*(byte *)(param_1 + 0x2e)
                      );
    *param_5 = uVar3;
    if ((1 < uStack_24) && (uStack_24 < *(int *)(param_1 + 0x48) + 2U)) {
      iVar2 = FUN_6807d01c(param_2,uStack_24,uVar1);
      if ((iVar2 == 0) && (*(int *)(param_3 + 0x210) == 0 && *(int *)(param_3 + 0x214) == 0)) {
        **(undefined4 **)(param_2 + 4) = 0;
        *(undefined4 *)(param_3 + 0x234) = 0;
      }
    }
  }
  return iVar2;
}

