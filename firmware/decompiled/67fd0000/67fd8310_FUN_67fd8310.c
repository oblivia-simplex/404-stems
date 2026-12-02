// FUN_67fd8310 @ 0x67fd8310 (90 bytes)

undefined4 FUN_67fd8310(undefined4 *param_1,byte *param_2,int *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cStack_15;
  
  cStack_15 = '\0';
  if (((((*param_2 & 0x9f) == 0x82) && (*(short *)(param_2 + 2) == 0)) &&
      (*(short *)(param_2 + 6) == 2)) && (FUN_680839b8(*param_1,6,&cStack_15), cStack_15 == '\0')) {
    puVar1 = param_1 + 3;
    *(undefined2 *)puVar1 = *(undefined2 *)(param_2 + 4);
    uVar2 = FUN_680839b8(*param_1,8,puVar1);
    *param_3 = (int)puVar1;
    *param_4 = 2;
    return uVar2;
  }
  return 5;
}

