// FUN_680af758 @ 0x680af758 (274 bytes)

int FUN_680af758(int param_1,undefined4 param_2,int *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iStack_34;
  short sStack_28;
  short sStack_26;
  
  iVar6 = param_1 + 0x1d0;
  iVar2 = FUN_68108050(iVar6);
  smp_write(param_1,param_2,2,iVar2 * 4 + -4);
  iVar9 = 0;
  *param_3 = 0;
  iVar3 = FUN_68108288(iVar6,&sStack_28,&sStack_26);
  if (iVar3 < 0) {
    iStack_34 = 0;
  }
  else {
    bVar8 = false;
    iVar10 = 100;
    iVar9 = 0;
    iVar7 = 0;
    iStack_34 = 0;
    do {
      uVar1 = thunk_EXT_FUN_0001baa0((int)sStack_28);
      *(undefined2 *)(iVar9 * 4 + -0x7f2e4ea0) = uVar1;
      iVar5 = iVar9 * 4;
      uVar1 = thunk_EXT_FUN_0001baa0((int)sStack_26);
      iVar4 = iVar5 + 2;
      iVar9 = iVar9 + 1;
      *(undefined2 *)(iVar5 + -0x7f2e4e9e) = uVar1;
      if (iVar9 == 0x8000) {
        iVar4 = FUN_680a3478(param_2,0x80d1b160,0x20000);
        iVar9 = 0;
        iVar4 = iStack_34 + iVar4;
        iStack_34 = iVar4;
      }
      if (iVar3 == 1 && !bVar8) {
        bVar8 = true;
        *param_3 = iVar7;
      }
      iVar7 = iVar7 + 1;
      FUN_680a4618(&DAT_82e46610,iVar4,iVar10 / iVar2,iVar10 / iVar2 >> 0x1f);
      iVar3 = FUN_68108288(iVar6,&sStack_28,&sStack_26);
      iVar10 = iVar10 + 100;
    } while (-1 < iVar3);
  }
  iVar2 = FUN_680a3478(param_2,0x80d1b160,iVar9 << 2);
  return (int)(iVar2 + iStack_34 + ((uint)(iVar2 + iStack_34 >> 0x1f) >> 0x1e)) >> 2;
}

