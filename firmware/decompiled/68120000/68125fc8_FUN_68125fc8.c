// FUN_68125fc8 @ 0x68125fc8 (68 bytes)

uint FUN_68125fc8(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_1c [12];
  
  FUN_6809da90(auStack_1c);
  uVar1 = FUN_68114668(param_1[1]);
  if (uVar1 == 0) {
    do {
      FUN_68114688(param_1[1],auStack_1c);
      (**(code **)(*param_1 + 4))(param_1,auStack_1c);
      iVar2 = FUN_68114668(param_1[1]);
    } while (iVar2 == 0);
  }
  FUN_680a86f0(auStack_1c);
  return uVar1 ^ 1;
}

