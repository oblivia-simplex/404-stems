// FUN_680585c6 @ 0x680585c6 (58 bytes)

undefined4 FUN_680585c6(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (((param_2 == 0) || (param_1 == (int *)0x0)) || (*param_1 == 0)) {
    uVar1 = 1;
  }
  else {
    auStack_28[0] = 1;
    FUN_6807f3a2(auStack_24,0,4);
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 0;
    piStack_20 = param_1;
    uVar1 = FUN_68058436(auStack_28,param_2);
  }
  return uVar1;
}

