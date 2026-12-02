// FUN_68058342 @ 0x68058342 (194 bytes)

undefined4 FUN_68058342(char *param_1,int *param_2,undefined2 *param_3,undefined2 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  iVar1 = DAT_680586dc;
  uVar2 = 0;
  *param_2 = 0;
  while (*(int *)(iVar1 + uVar2 * 8 + 8) != 0) {
    uVar2 = uVar2 + 1 & 0xffff;
    if (3 < uVar2) {
      return 8;
    }
  }
  if (3 < uVar2) {
    return 8;
  }
  puVar5 = (uint *)0x0;
  uVar6 = 0;
  uVar4 = 0;
  *param_4 = (short)uVar2;
  do {
    iVar3 = iVar1 + uVar4 * 100;
    if ((*(byte *)(iVar3 + 0x44) & 1) == 0) {
      if (puVar5 == (uint *)0x0) {
        puVar5 = (uint *)(iVar3 + 0x44);
        uVar6 = uVar4;
      }
    }
    else if ((**(int **)(iVar3 + 0x50) == **(int **)(param_1 + 8)) &&
            (*(int *)(iVar3 + 0x58) == (*(int **)(param_1 + 8))[1])) {
      *param_2 = iVar3 + 0x44;
      *param_3 = (short)uVar4;
      return 0;
    }
    uVar4 = uVar4 + 1 & 0xffff;
    if (3 < uVar4) {
      if (puVar5 == (uint *)0x0) {
        return 8;
      }
      if (*param_1 == '\x01') {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1 + 0xc,(*(undefined4 **)(param_1 + 8))[1]);
      }
      thunk_EXT_FUN_0000f75c(puVar5 + 1,param_1,0x18);
      puVar5[0x14] = 0;
      *puVar5 = *puVar5 | 1;
      *(short *)(iVar1 + 2) = *(short *)(iVar1 + 2) + 1;
      *param_2 = (int)puVar5;
      *param_3 = (short)uVar6;
      return 0;
    }
  } while( true );
}

