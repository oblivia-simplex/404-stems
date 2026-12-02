// FUN_68122be0 @ 0x68122be0 (54 bytes)

void FUN_68122be0(int param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  short asStack_68 [4];
  int iStack_60;
  short sStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  uVar4 = FUN_6809aa58(*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_68088148(uVar4,0);
  }
  else {
    FUN_68082c88(uVar4);
    FUN_68088100(uVar4);
  }
  FUN_68122d38(param_1);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x14),0xffa500,0);
  iVar6 = *(int *)(param_1 + 0xd0) + -1;
  if (*(int *)(param_1 + 0xd0) < 1) {
    iVar6 = 0x20;
  }
  iVar5 = param_1 + 0x1c;
  iStack_60 = 0x950000;
  uVar2 = (uint)(short)(*(char *)(param_1 + iVar6 + 0x90) * 200);
  lVar1 = (longlong)(int)uVar2 * -0x7efdfbf7 + ((ulonglong)uVar2 << 0x20);
  sStack_5c = (short)(uint)((ulonglong)lVar1 >> 0x26) - (short)(lVar1 >> 0x3f);
  FUN_68078528(iVar5,&uStack_40,&iStack_60);
  uVar2 = (uint)(short)(*(char *)(param_1 + iVar6 + 0xb0) * 0x96);
  lVar1 = (longlong)(int)uVar2 * -0x7efdfbf7 + ((ulonglong)uVar2 << 0x20);
  asStack_68[0] = (short)(uint)((ulonglong)lVar1 >> 0x26) - (short)(lVar1 >> 0x3f);
  asStack_68[1] = 0x95;
  asStack_68[2] = 0;
  FUN_68078528(iVar5,&uStack_50,asStack_68);
  uVar8 = 0x20;
  uVar2 = 0x122a;
  do {
    iVar7 = iVar6 + -1;
    if (iVar6 < 1) {
      iVar7 = 0x20;
    }
    uVar3 = (uint)(short)(*(char *)(param_1 + iVar7 + 0x90) * 200);
    lVar1 = (longlong)(int)uVar3 * -0x7efdfbf7 + ((ulonglong)uVar3 << 0x20);
    sStack_5c = (short)(uint)((ulonglong)lVar1 >> 0x26) - (short)(lVar1 >> 0x3f);
    iStack_60 = uVar2 / 0x1f << 0x10;
    FUN_68078528(iVar5,&uStack_48,&iStack_60);
    uVar3 = (uint)(short)(*(char *)(param_1 + iVar7 + 0xb0) * 0x96);
    lVar1 = (longlong)(int)uVar3 * -0x7efdfbf7 + ((ulonglong)uVar3 << 0x20);
    iStack_60 = CONCAT22((short)(uVar2 / 0x1f),
                         (short)(uint)((ulonglong)lVar1 >> 0x26) - (short)(lVar1 >> 0x3f));
    sStack_5c = 0;
    FUN_68078528(iVar5,&uStack_58,&iStack_60);
    uStack_2c = uStack_48;
    iStack_28 = 0x40 - iStack_44;
    uStack_34 = uStack_58;
    iStack_30 = 0x40 - iStack_54;
    FUN_68086120(*(undefined4 *)(param_1 + 0x14),&uStack_2c,&uStack_34);
    uStack_2c = uStack_40;
    iStack_28 = 0x40 - iStack_3c;
    uStack_34 = uStack_48;
    iStack_30 = 0x40 - iStack_44;
    FUN_68086120(*(undefined4 *)(param_1 + 0x14),&uStack_2c,&uStack_34);
    uStack_2c = uStack_50;
    iStack_28 = 0x40 - iStack_4c;
    uStack_34 = uStack_58;
    iStack_30 = 0x40 - iStack_54;
    FUN_68086120(*(undefined4 *)(param_1 + 0x14),&uStack_2c,&uStack_34);
    uVar8 = uVar8 - 1;
    uVar2 = uVar2 - 0x96;
    uStack_40 = uStack_48;
    iStack_3c = iStack_44;
    uStack_50 = uStack_58;
    iStack_4c = iStack_54;
    iVar6 = iVar7;
  } while (1 < uVar8);
  return;
}

