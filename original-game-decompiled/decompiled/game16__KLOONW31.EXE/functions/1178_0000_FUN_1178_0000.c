
/* ==== FUN_1178_0000 @ 1178:0000 ==== 
 * signature: undefined __stdcall16far FUN_1178_0000(uint param_1, int param_2, undefined1 param_3, undefined2 * param_4, undefined2 param_5)
 * body: 1178:0000-1178:008f
 */

/* WARNING: Removing unreachable block (ram,0x11780014) */
/* WARNING: Removing unreachable block (ram,0x1178007e) */

void __stdcall16far
FUN_1178_0000(uint param_1,int param_2,undefined1 param_3,undefined2 *param_4,undefined2 param_5)

{
  uint uVar1;
  
                    /* Segment:    48
                       Offset:     0010bd80
                       Length:     1085
                       Min Alloc:  1086
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  for (; (param_2 != 0 || (param_1 != 0)); param_1 = param_1 - uVar1) {
    if ((param_2 != 0) || (uVar1 = param_1, 0xfffb < param_1)) {
      uVar1 = 0xfffc;
    }
    FUN_1008_08fc((undefined2 *)CONCAT22(param_5,param_4),param_3,uVar1);
    param_2 = param_2 - (uint)(param_1 < uVar1);
    param_4 = (undefined2 *)(uVar1 + (int)param_4);
  }
  return;
}


