// FUN_67fd82b0 @ 0x67fd82b0 (90 bytes)

undefined4 FUN_67fd82b0(undefined4 *param_1,byte *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cStack_11;
  
  cStack_11 = '\0';
  if ((((*param_2 & 0x9f) == 1) && (*(short *)(param_2 + 6) == 0)) &&
     (FUN_680839b8(*param_1,6,&cStack_11), cStack_11 == '\0')) {
    puVar1 = param_1 + 3;
    *(short *)puVar1 = (short)CONCAT21(*(undefined2 *)(param_2 + 4),param_2[2]);
    FUN_68067640(*param_1,4,puVar1);
    uVar2 = FUN_6805e148(*param_1,10,puVar1);
    return uVar2;
  }
  return 5;
}

