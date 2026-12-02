// FUN_680d1ae8 @ 0x680d1ae8 (96 bytes)

undefined4 FUN_680d1ae8(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar5 = *(int *)(param_1 + 0x30);
  iVar4 = *(int *)(param_1 + 0x34);
  uVar3 = 100;
  if ((int)(uint)(iVar5 == 0) <= iVar4) {
    uVar6 = *(uint *)(param_1 + 0x38);
    iVar7 = *(int *)(param_1 + 0x3c);
    lVar1 = (ulonglong)uVar6 * 100;
    uVar8 = thunk_EXT_FUN_0000e5a4
                      ((int)lVar1,iVar7 * 100 + (int)((ulonglong)lVar1 >> 0x20),iVar5,iVar4);
    iVar2 = (int)((ulonglong)uVar8 >> 0x20);
    if ((int)(uint)((uint)uVar8 < 99) <= iVar2) {
      uVar8 = 99;
    }
    uVar3 = (undefined4)uVar8;
    thunk_EXT_FUN_0000e668
              (0x8023ce69,iVar2,uVar3,(int)((ulonglong)uVar8 >> 0x20),uVar6,iVar7,iVar5,iVar4);
  }
  return uVar3;
}

