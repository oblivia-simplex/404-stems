// seq_stop_voices @ 0x6809ba78 (26 bytes)
// post_cmd(6, 0) and post_cmd(6, 0x14): stops sounding pads (called on a pattern change when PTN Change Mode = 0)

/* post_cmd(6, 0) and post_cmd(6, 0x14): stops sounding pads (called on a pattern change when PTN
   Change Mode = 0) */

void seq_stop_voices(void)

{
  post_cmd(6,0,0);
  post_cmd(6,0x14,0);
  return;
}

