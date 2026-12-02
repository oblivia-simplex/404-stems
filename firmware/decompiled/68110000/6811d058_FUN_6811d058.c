// FUN_6811d058 @ 0x6811d058 (70 bytes)

void FUN_6811d058(undefined4 param_1,uint param_2)

{
  undefined1 auStack_53c [20];
  undefined4 uStack_528;
  undefined1 auStack_524 [1300];
  
  FUN_6808a978(auStack_53c);
  if (7 < (int)param_2) {
    param_2 = 8;
  }
  uRam80592590 = param_2 & ~((int)param_2 >> 0x1f);
  uStack_528 = 0x8021d070;
  FUN_6808d7e0(&uStack_528);
  FUN_6808d820(auStack_524);
  return;
}

