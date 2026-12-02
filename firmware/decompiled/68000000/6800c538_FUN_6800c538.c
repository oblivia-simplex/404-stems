// FUN_6800c538 @ 0x6800c538 (280 bytes)

void FUN_6800c538(void)

{
                    /* "Sys task" */
  FUN_6805cf50(0x833b8508,s_Sys_task_8023d154,0x20,0x400,0,0);
  uRam833b8584 = 0x8022d494;
  uRam833b8588 = 0x833b8578;
  uRam833b858c = 0x833b8508;
  uRam833b8598 = 10;
  uRam833b859c = 5;
  uRam833b8508 = 0x8021e134;
  uRam833b85a0 = 0x80bcd160;
  uRam833b85a4 = 0x80bcd124;
  thunk_EXT_FUN_0000f38c(0x8015e829,0x833b8508,0x60080000);
  FUN_6809da90(0x80bcd160);
  FUN_6809da90(0x80bcd16c);
  FUN_6809da90(0x80bcd178);
  FUN_6809da90(0x80bcd184);
  FUN_6809da90(0x80bcd190);
  FUN_6809da90(0x80bcd19c);
  FUN_6809da90(0x80bcd1a8);
  FUN_6809da90(0x80bcd1b4);
  FUN_6809da90(0x80bcd1c0);
  FUN_6809da90(0x80bcd1cc);
  thunk_EXT_FUN_0000f38c(0x8019a051,0,0x60080000);
  FUN_6809da90(0x80bcd124);
  FUN_6809da90(0x80bcd130);
  FUN_6809da90(0x80bcd13c);
  FUN_6809da90(0x80bcd148);
  FUN_6809da90(0x80bcd154);
  (*(code *)0xf38d)(0x8019a911,0,0x60080000);
  return;
}

