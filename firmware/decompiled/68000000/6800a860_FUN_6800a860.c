// FUN_6800a860 @ 0x6800a860 (78 bytes)

void FUN_6800a860(void)

{
                    /* "AUDIO TASK" */
  FUN_6805cf50(0x202b9100,s_AUDIO_TASK_80245217,6,0x3f10,0,0);
  uRam202b9100 = 0x8021cf80;
  (*(code *)0xf38d)(0x80072cd1,0x202b9100,0x60080000);
  return;
}

