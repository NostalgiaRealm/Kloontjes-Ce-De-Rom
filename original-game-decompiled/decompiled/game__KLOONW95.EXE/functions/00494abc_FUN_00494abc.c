
/* ==== FUN_00494abc @ 00494abc ==== 
 * signature: undefined __stdcall FUN_00494abc(int param_1, ushort param_2, undefined1 param_3, int param_4)
 * body: 00494abc-00494b05
 */

void FUN_00494abc(int param_1,ushort param_2,undefined1 param_3,int param_4)

{
  if (param_1 == 0) {
    *(byte *)(DAT_0052e60a + 0x2ef8) = *(byte *)(DAT_0052e60a + 0x2ef8) & 0xfb;
  }
  else {
    FUN_004f8a54((uint *)(DAT_0052e60a + 0x551e),(char)param_1,param_2,param_3,
                 (ushort)(param_4 == 0));
    *(byte *)(DAT_0052e60a + 0x2ef8) = *(byte *)(DAT_0052e60a + 0x2ef8) | 4;
  }
  return;
}


