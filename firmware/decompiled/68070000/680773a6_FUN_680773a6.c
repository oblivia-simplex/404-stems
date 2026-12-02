// FUN_680773a6 @ 0x680773a6 (114 bytes)

void FUN_680773a6(int param_1)

{
  int iVar1;
  undefined1 auStack_480 [520];
  undefined4 local_278;
  int local_254;
  undefined4 local_248;
  int local_244;
  undefined2 local_240;
  
  FUN_6807f3a2(auStack_480,0,0x478);
  local_278 = 8;
  local_240 = 0;
  local_244 = (*(int *)(param_1 + 0x1c) + -2 << (uint)*(byte *)(param_1 + 0x2f)) +
              *(int *)(param_1 + 0x44);
  local_248 = 0;
  local_254 = param_1;
  iVar1 = FUN_680765da(auStack_480);
  if ((((iVar1 == 0) && (iVar1 = FUN_68076668(param_1), iVar1 == 0)) &&
      (iVar1 = FUN_68077440(param_1), iVar1 == 0)) && (iVar1 = FUN_6807848e(param_1), iVar1 == 0)) {
    FUN_68078496(param_1);
    return;
  }
  return;
}

