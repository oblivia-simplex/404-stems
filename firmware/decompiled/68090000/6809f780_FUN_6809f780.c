// FUN_6809f780 @ 0x6809f780 (268 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_6809f780(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined2 local_114;
  undefined1 local_112;
  undefined2 auStack_111 [126];
  
                    /* "/SP404REMOTE//" */
  iVar2 = thunk_EXT_FUN_0000f5a0(param_1,s__SP404REMOTE___8023d04e,0xe);
  if (iVar2 == 0) {
    local_112 = 0x2f;
    local_114 = 0x3a42;
    param_1 = param_1 + 0xe;
    puVar3 = auStack_111;
  }
  else {
    puVar3 = &local_114;
  }
  thunk_EXT_FUN_0000f4a8(puVar3,param_1);
  iVar2 = 1;
  iVar5 = 0;
  iVar4 = 0xb;
  do {
    if (*(int *)(iVar5 + -0x7f4a0c48) == 0) {
      piVar6 = (int *)(iVar5 + -0x7f4a0c48);
LAB_6809f85a:
      iVar4 = FUN_67fd5b48(&local_114,param_2);
      *piVar6 = iVar4;
      if (iVar4 == 0) {
        return -1;
      }
      uVar1 = FUN_67fd7340(&local_114);
      *(undefined1 *)(iVar2 + -0x7f49fc4c) = uVar1;
      _DAT_80b607b4 = _DAT_80b607b4 + 1;
      return iVar2;
    }
    if (*(int *)(iVar5 + -0x7f4a0c44) == 0) {
      iVar2 = iVar2 + 1;
      piVar6 = (int *)(iVar5 + -0x7f4a0c44);
      goto LAB_6809f85a;
    }
    if (*(int *)(iVar5 + -0x7f4a0c40) == 0) {
      iVar2 = iVar2 + 2;
      piVar6 = (int *)(iVar5 + -0x7f4a0c40);
      goto LAB_6809f85a;
    }
    if (*(int *)(iVar5 + -0x7f4a0c3c) == 0) {
      iVar2 = iVar2 + 3;
      piVar6 = (int *)(iVar5 + -0x7f4a0c3c);
      goto LAB_6809f85a;
    }
    if (*(int *)(iVar5 + -0x7f4a0c38) == 0) {
      iVar2 = iVar2 + 4;
      piVar6 = (int *)(iVar5 + -0x7f4a0c38);
      goto LAB_6809f85a;
    }
    if (*(int *)(iVar5 + -0x7f4a0c34) == 0) {
      iVar2 = iVar2 + 5;
      piVar6 = (int *)(iVar5 + -0x7f4a0c34);
      goto LAB_6809f85a;
    }
    if (*(int *)(iVar5 + -0x7f4a0c30) == 0) {
      iVar2 = iVar2 + 6;
      piVar6 = (int *)(iVar5 + -0x7f4a0c30);
      goto LAB_6809f85a;
    }
    if (*(int *)(iVar5 + -0x7f4a0c2c) == 0) {
      iVar2 = iVar2 + 7;
      piVar6 = (int *)(iVar5 + -0x7f4a0c2c);
      goto LAB_6809f85a;
    }
    if (*(int *)(iVar5 + -0x7f4a0c28) == 0) {
      iVar2 = iVar2 + 8;
      piVar6 = (int *)(iVar5 + -0x7f4a0c28);
      goto LAB_6809f85a;
    }
    if (*(int *)(iVar5 + -0x7f4a0c24) == 0) {
      iVar2 = iVar2 + 9;
      piVar6 = (int *)(iVar5 + -0x7f4a0c24);
      goto LAB_6809f85a;
    }
    if (*(int *)(iVar5 + -0x7f4a0c20) == 0) {
      piVar6 = (int *)(iVar5 + -0x7f4a0c20);
      iVar2 = iVar4;
      goto LAB_6809f85a;
    }
    iVar5 = iVar5 + 0x2c;
    iVar2 = iVar2 + 0xb;
    iVar4 = iVar4 + 0xb;
    if (iVar5 == 0xffc) {
      return -1;
    }
  } while( true );
}

