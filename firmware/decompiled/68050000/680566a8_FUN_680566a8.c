// FUN_680566a8 @ 0x680566a8 (222 bytes)

int FUN_680566a8(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_70 [61];
  char local_33;
  
  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    cVar1 = FUN_68058b18();
    iVar4 = (int)cVar1;
  }
  iVar2 = thunk_EXT_FUN_0000e050();
  iVar5 = -0x1e;
  if (iVar2 < 0) {
LAB_680566e4:
    uVar3 = 3;
    uVar6 = 0;
    uVar7 = 0;
  }
  else {
    thunk_EXT_FUN_0000f89e(auStack_70,0x54);
    iVar2 = thunk_EXT_FUN_0000b502(auStack_70,iVar4);
    if ((iVar2 != 0) ||
       ((local_33 == '\x01' && (iVar2 = thunk_EXT_FUN_0000b50e(iVar4,auStack_70), iVar2 != 0))))
    goto LAB_680566e4;
    iVar2 = FUN_680a8728(0x728);
                    /* "TW$" */
    iVar5 = -1;
    *(int *)(DAT_680568b4 + iVar4 * 4) = iVar2;
    if (iVar2 != 0) {
      iVar4 = thunk_EXT_FUN_000076f2(iVar2,auStack_70,iVar4,0);
      if (((iVar4 < 0) ||
          ((iVar4 = thunk_EXT_FUN_000076a2(iVar2), -1 < iVar4 &&
           (iVar4 = thunk_EXT_FUN_0000764e(iVar2), -1 < iVar4)))) &&
         (iVar5 = FUN_68056526(iVar2), iVar5 == 0)) {
        thunk_EXT_FUN_00008542(iVar2);
        FUN_68056568(iVar2);
        return 0;
      }
      goto LAB_6805676a;
    }
    uVar6 = 1;
    uVar7 = 0xf4;
    uVar3 = 1;
  }
                    /* "sdd" */
  thunk_EXT_FUN_0000e08e(1,&LAB_680568bc,0,uVar3,1,0,uVar6,uVar7,0,0);
LAB_6805676a:
  FUN_680565a6(param_1);
  return iVar5;
}

