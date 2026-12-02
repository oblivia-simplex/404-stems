// FUN_680d3878 @ 0x680d3878 (30 bytes)

void FUN_680d3878(void)

{
  if (iRam8300a3dc != 0) {
    thunk_FUN_680a8768();
  }
  iRam8300a3dc = 0;
  (*(code *)0x33a7)();
  return;
}

