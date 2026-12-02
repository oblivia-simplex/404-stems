// FUN_68088018 @ 0x68088018 (28 bytes)

void FUN_68088018(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];
  
  switch(param_3) {
  case 0xffffff9d:
    FUN_68091eb8(*(undefined4 *)(param_1 + 0x34),0xffffff);
  default:
    goto FUN_68046a80;
  case 0xffffff9e:
    FUN_68091eb8(*(undefined4 *)(param_1 + 0x34),0);
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),0x100000f);
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = 0x1000000;
    break;
  case 0xffffff9f:
    FUN_68091eb8(*(undefined4 *)(param_1 + 0x34),0);
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),0x1000000);
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = 0x100000e;
    break;
  case 0xffffffa0:
    FUN_68091eb8(*(undefined4 *)(param_1 + 0x34),0);
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),0x100000f);
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = 0x100000d;
    break;
  case 0xffffffa1:
    FUN_68091eb8(*(undefined4 *)(param_1 + 0x34),0);
    FUN_68088140(*(undefined4 *)(param_1 + 0x34),param_1 + 0xc);
    goto FUN_68046a80;
  case 0xffffffa3:
    FUN_68091eb8(*(undefined4 *)(param_1 + 0x34),0);
    goto FUN_68046a80;
  }
  FUN_6808a8b8(uVar1,uVar2);
FUN_68046a80:
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_68094248(*(undefined4 *)(param_1 + 0x34));
  if (*(int *)(param_1 + 4) != 0) {
    FUN_68087738(*(undefined4 *)(param_1 + 0x34),auStack_20);
    uVar1 = FUN_68148dc0(*(undefined4 *)(param_1 + 0x34));
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),6);
    FUN_68094248(*(undefined4 *)(param_1 + 0x34));
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),0x100000f);
    FUN_6808a8b8(*(undefined4 *)(param_1 + 0x34),0);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),5,2,*(undefined4 *)(param_1 + 4));
    FUN_68094218(*(undefined4 *)(param_1 + 0x34));
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),uVar1);
  }
  FUN_68094218(*(undefined4 *)(param_1 + 0x34));
  return;
}

