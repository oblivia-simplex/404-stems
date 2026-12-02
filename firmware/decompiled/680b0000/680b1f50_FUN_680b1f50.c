// FUN_680b1f50 @ 0x680b1f50 (312 bytes)

void FUN_680b1f50(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  iStack_20 = param_3[3];
  iStack_24 = param_3[2];
  iStack_28 = param_3[1];
  iStack_2c = *param_3;
  FUN_6809dad8(param_2,0xffffff,0);
  FUN_68094040(param_2,&iStack_2c);
  FUN_6809daa8(param_2,(int)(short)((short)iStack_2c + 1),(int)(short)iStack_28,
               (int)(short)((short)iStack_24 + -1));
  FUN_68087a58(param_2,(int)(short)iStack_2c,(int)(short)((short)iStack_28 + 1),
               (int)(short)iStack_20);
  FUN_68087a58(param_2,(int)(short)iStack_24,(int)(short)((short)iStack_28 + 1),
               (int)(short)iStack_20);
                    /* "VALUE" */
  iVar3 = (iStack_2c + iStack_24) / 2;
  FUN_68025ca8(param_2,iVar3 + -0x10,iStack_28 + 3,s_VALUE_680b2088,0x20,0);
  sVar2 = (short)iVar3;
  if (*(int *)(param_1 + 4) != 0) {
    sVar1 = (short)iStack_28;
    FUN_6809dad8(param_2,0xffffff,0xffffffff);
    FUN_68088860(param_2,(int)(short)(sVar2 + -0x1a),(int)(short)(sVar1 + 3),
                 *(undefined4 *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    sVar1 = (short)iStack_28;
    FUN_6809dad8(param_2,0xffffff,0xffffffff);
    FUN_68088860(param_2,(int)(short)(sVar2 + 0x12),(int)(short)(sVar1 + 3),
                 *(undefined4 *)(param_1 + 8));
  }
  FUN_6809db98(param_2,6);
  FUN_6809dad8(param_2,0xffffff,0);
  sVar2 = (short)iStack_28 + 4;
  FUN_6809dba0(param_2,(int)(short)((short)iStack_2c + 6),(int)sVar2,param_4);
  FUN_68094078(param_2,(int)(short)((short)iStack_24 + -8),(int)sVar2,param_5);
  return;
}

