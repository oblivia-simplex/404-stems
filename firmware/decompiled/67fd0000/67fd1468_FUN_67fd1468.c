// FUN_67fd1468 @ 0x67fd1468 (178 bytes)

undefined4 FUN_67fd1468(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char local_28;
  char local_27;
  char local_26;
  char local_25;
  uint local_24;
  
  FUN_680a4738(param_1,param_2,0,0,0);
  iVar6 = 0;
  while( true ) {
    local_28 = '\0';
    iVar2 = iVar6 + 6;
    do {
      iVar6 = iVar2;
      iVar2 = thunk_FUN_680a4708(param_1,&local_28,1);
      if (iVar2 + 1U < 2) {
        return 0xffffffff;
      }
      iVar2 = iVar6 + 1;
    } while (local_28 != 'M');
    iVar3 = thunk_FUN_680a4708(param_1,&local_27,7);
    if (iVar3 != 7) break;
    iVar6 = iVar6 + 2;
    cVar1 = local_28;
    if (local_28 == 'M') {
      cVar1 = local_27;
    }
    if (((local_28 == 'M' && cVar1 == 'T') && (local_26 == 'r')) && (local_25 == 'k')) {
      uVar5 = *(undefined4 *)(param_2 + 0x3c);
      thunk_EXT_FUN_0000f75c(param_2,0x801fa844,0x54);
      *(undefined4 *)(param_2 + 0x3c) = uVar5;
      *(undefined4 *)(param_2 + 0x10) = param_1;
      uVar4 = local_24 << 0x18 | (local_24 >> 8 & 0xff) << 0x10 | (local_24 >> 0x10 & 0xff) << 8 |
              local_24 >> 0x18;
      *(uint *)(param_2 + 0x2c) = uVar4;
      *(int *)(param_2 + 0x30) = iVar6;
      *(uint *)(param_2 + 0x34) = uVar4 + iVar2;
      return 1;
    }
  }
  return 0xffffffff;
}

