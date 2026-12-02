// FUN_68128058 @ 0x68128058 (74 bytes)

void FUN_68128058(int *param_1)

{
  undefined1 auStack_30 [16];
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_20 = param_1[1];
  iStack_1c = param_1[2];
  iStack_18 = param_1[3];
  iStack_14 = param_1[4];
  FUN_68087738(param_1[0x21],auStack_30);
  FUN_68080b50(param_1[0x21],&iStack_20);
  (**(code **)(*param_1 + 0x8c))(param_1,&iStack_20,0);
  FUN_68080b50(param_1[0x21],auStack_30);
  return;
}

