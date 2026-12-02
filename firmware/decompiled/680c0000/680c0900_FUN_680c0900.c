// FUN_680c0900 @ 0x680c0900 (60 bytes)

int FUN_680c0900(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x884) != 0) && (*(int *)(param_1 + 0x89c) != 0)) {
    if (*(char *)(param_1 + 0x898) != '\0') {
      return *(int *)(param_1 + 0x8cc) * *(int *)(param_1 + 0x894);
    }
    iVar2 = *(int *)(param_1 + 0x888);
    iVar1 = func_0x67ffba58();
    return iVar2 * ((uint)(iVar1 << 3) / *(uint *)(param_1 + 0x884));
  }
  return 0;
}

