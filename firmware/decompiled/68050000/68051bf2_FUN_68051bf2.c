// FUN_68051bf2 @ 0x68051bf2 (74 bytes)

undefined4 FUN_68051bf2(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_68051ee4;
  if (*(int *)(param_1 + 0xa8) != -1) {
    return 0xd;
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *puVar2 = *(undefined4 *)(param_1 + 0xac);
  puVar2[1] = param_2;
  piVar1 = (int *)(param_1 + 0xa8);
  puVar2[*piVar1 * 0xc + 2] = 0;
  puVar2[*piVar1 * 0xc + 3] = puVar2[*piVar1 * 0xc + 1];
  *(undefined4 **)(param_1 + 0xac) = puVar2 + *piVar1 * 0xc;
  return 0;
}

