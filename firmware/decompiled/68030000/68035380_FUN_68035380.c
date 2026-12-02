// FUN_68035380 @ 0x68035380 (114 bytes)

void FUN_68035380(undefined4 param_1,undefined4 *param_2,ushort *param_3,int param_4)

{
  int *piVar1;
  int iStack_20;
  int iStack_1c;
  
  if (*param_3 < 6) {
    piVar1 = *(int **)((uint)*param_3 * 4 + -0x7fdf6880);
    (**(code **)(*piVar1 + 0x1c))
              (piVar1,(int)(short)param_3[1],&iStack_1c,&iStack_20,(int)(short)param_3[2]);
    if ((iStack_1c <= param_4) && (param_4 <= iStack_20)) {
      (**(code **)(*piVar1 + 0x8c))
                (piVar1,param_2,(int)(short)param_3[1],param_4,(int)(short)param_3[2]);
      return;
    }
  }
  *param_2 = 0x2d2d2d;
  return;
}

