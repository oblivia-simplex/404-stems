// FUN_6805daf4 @ 0x6805daf4 (302 bytes)

int FUN_6805daf4(uint param_1,int *param_2,undefined2 *param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 auStack_230 [512];
  undefined4 local_30;
  undefined1 auStack_2c [8];
  
  iVar1 = DAT_6805de5c;
  *param_2 = 0;
  if (*(int *)(iVar1 + 0xc) == 0) {
    *param_4 = 0;
    puVar4 = (uint *)0x0;
    if ((*(byte *)(iVar1 + 0x28) & 1) == 0) {
      puVar4 = (uint *)(iVar1 + 0x28);
    }
    else if (*(uint *)(iVar1 + 0xbc) == param_1) {
      *param_2 = iVar1 + 0x28;
      *param_3 = 0;
      *(int *)(*param_2 + 0xa4) = *(int *)(*param_2 + 0xa4) + 1;
      *(short *)(*param_2 + 0x9e) = *(short *)(*param_2 + 0x9e) + 1;
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(*param_2 + 0xa4);
      *(int *)(iVar1 + 0xc) = *param_2;
      return 0;
    }
    if (puVar4 == (uint *)0x0) {
      iVar2 = 0x18;
    }
    else {
      iVar2 = FUN_6805e45e(param_1,&local_30);
      if (iVar2 == 0) {
        iVar2 = FUN_68053e64(local_30,puVar4 + 0x26,auStack_2c);
        if (iVar2 == 0) {
          puVar4[0x25] = param_1;
          *puVar4 = 1;
        }
        if ((*(short *)(iVar1 + 0xc6) == 0) &&
           (iVar2 = FUN_6805e362(param_1,auStack_230,0x200), iVar2 != 0)) {
          FUN_68053f06(puVar4[0x26]);
          *puVar4 = *puVar4 & 0xfffffffe;
        }
        else {
          uVar3 = puVar4[0x29];
          puVar4[0x29] = uVar3 + 1;
          *(short *)((int)puVar4 + 0x9e) = *(short *)((int)puVar4 + 0x9e) + 1;
          *(uint *)(iVar1 + 8) = uVar3 + 1;
          *(uint **)(iVar1 + 0xc) = puVar4;
          *param_2 = (int)puVar4;
          *param_3 = 0;
        }
      }
    }
  }
  else {
    iVar2 = 0x10;
  }
  return iVar2;
}

