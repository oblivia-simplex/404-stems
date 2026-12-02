// FUN_6805f74e @ 0x6805f74e (414 bytes)

undefined4 FUN_6805f74e(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar10 = 0;
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar10 = 1;
  }
  else {
    FUN_68068a2c(param_1,3,param_2 + 0x43);
    FUN_68068a2c(param_1 + 3,8,param_2);
    uVar7 = *(undefined4 *)(param_1 + 0x40);
    uVar1 = *(undefined1 *)(param_1 + 0x52);
    uVar8 = *(undefined4 *)(param_1 + 0x44);
    uVar2 = *(undefined1 *)(param_1 + 0x53);
    uVar9 = *(undefined4 *)(param_1 + 0x4c);
    uVar3 = *(undefined1 *)(param_1 + 0x57);
    uVar4 = *(undefined1 *)(param_1 + 0x56);
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_2 + 0x34) = uVar9;
    *(undefined4 *)(param_2 + 0x28) = uVar7;
    *(undefined4 *)(param_2 + 0x2c) = uVar8;
    uVar5 = *(undefined1 *)(param_1 + 0x5a);
    *(uint *)(param_2 + 0xc) = CONCAT13(uVar2,CONCAT12(uVar1,*(undefined2 *)(param_1 + 0x50)));
    uVar1 = *(undefined1 *)(param_1 + 0x5b);
    uVar2 = *(undefined1 *)(param_1 + 0x5e);
    *(uint *)(param_2 + 0x18) = CONCAT13(uVar3,CONCAT12(uVar4,*(undefined2 *)(param_1 + 0x54)));
    uVar3 = *(undefined1 *)(param_1 + 0x5f);
    uVar4 = *(undefined1 *)(param_1 + 0x62);
    *(uint *)(param_2 + 0x38) = CONCAT13(uVar1,CONCAT12(uVar5,*(undefined2 *)(param_1 + 0x58)));
    uVar1 = *(undefined1 *)(param_1 + 99);
    *(uint *)(param_2 + 0x3c) = CONCAT13(uVar3,CONCAT12(uVar2,*(undefined2 *)(param_1 + 0x5c)));
    *(uint *)(param_2 + 0x20) = CONCAT13(uVar1,CONCAT12(uVar4,*(undefined2 *)(param_1 + 0x60)));
    FUN_68068a2c(param_1 + 100,4,param_2 + 0x13);
    uVar1 = *(undefined1 *)(param_1 + 0x6c);
    uVar2 = *(undefined1 *)(param_1 + 0x6d);
    uVar3 = *(undefined1 *)(param_1 + 0x6e);
    *(undefined2 *)(param_2 + 0x1c) = *(undefined2 *)(param_1 + 0x68);
    uVar4 = *(undefined1 *)(param_1 + 0x6f);
    uVar6 = *(undefined2 *)(param_1 + 0x6a);
    *(undefined1 *)(param_2 + 8) = uVar1;
    *(undefined1 *)(param_2 + 9) = uVar2;
    *(undefined1 *)(param_2 + 10) = uVar3;
    *(undefined2 *)(param_2 + 0x10) = uVar6;
    *(undefined1 *)(param_2 + 0x12) = uVar4;
    uVar1 = *(undefined1 *)(param_1 + 0x70);
    *(undefined2 *)(param_2 + 0x40) = *(undefined2 *)(param_1 + 0x68);
    *(undefined1 *)(param_2 + 0x42) = uVar1;
    FUN_6805fa3e(param_2);
    if (*(char *)(param_2 + 0x4d) != '\x03') {
      uVar10 = 4;
    }
  }
  return uVar10;
}

