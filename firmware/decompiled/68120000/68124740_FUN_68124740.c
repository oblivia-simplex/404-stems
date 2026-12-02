// FUN_68124740 @ 0x68124740 (62 bytes)

int * FUN_68124740(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_2,0);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = param_1 + 0xd8;
    (**(code **)(*param_1 + 0x15c))
              (param_1,piVar2,*puVar1,(int)*(short *)(puVar1 + 1),(int)*(short *)(puVar1 + 2));
  }
  return piVar2;
}

