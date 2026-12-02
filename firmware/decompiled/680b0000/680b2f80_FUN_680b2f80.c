// FUN_680b2f80 @ 0x680b2f80 (90 bytes)

void FUN_680b2f80(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5
                 )

{
  int iStack_24;
  int iStack_20;
  
  (**(code **)(*param_1 + 0x1c))(param_1,param_3,&iStack_20,&iStack_24,param_5);
  if ((iStack_20 <= param_4) && (param_4 <= iStack_24)) {
    (**(code **)(*param_1 + 0x2c))(param_1,param_2,param_3,param_4,param_5);
    return;
  }
  *param_2 = 0x2d2d2d;
  return;
}

