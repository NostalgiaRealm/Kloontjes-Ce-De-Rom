
/* ==== FUN_1530_0254 @ 1530:0254 ==== 
 * signature: undefined __stdcall16far FUN_1530_0254(long param_1, undefined1 param_2, undefined2 param_3, uint param_4, undefined2 param_5, long param_6)
 * body: 1530:0254-1530:0270;1530:0272-1530:0294;1530:0296-1530:02b0
 */

void __stdcall16far
FUN_1530_0254(long param_1,undefined1 param_2,undefined2 param_3,uint param_4,undefined2 param_5,
             long param_6)

{
  byte *pbVar1;
  
  if (param_6 == 0) {
    pbVar1 = (byte *)((int)*(undefined4 *)0x4660 + 0x2ef8);
    *pbVar1 = *pbVar1 & 0xfb;
    return;
  }
  FUN_1610_440a((uint)(param_1 == 0),param_2,param_4,(char)param_6,
                (uint *)CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                 (uint *)((int)*(undefined4 *)0x4660 + 0x551e)));
  pbVar1 = (byte *)((int)*(undefined4 *)0x4660 + 0x2ef8);
  *pbVar1 = *pbVar1 | 4;
  return;
}


