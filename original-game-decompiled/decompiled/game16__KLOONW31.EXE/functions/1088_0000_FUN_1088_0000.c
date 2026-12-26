
/* ==== FUN_1088_0000 @ 1088:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1088_0000(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 1088:0000-1088:002c
 */

undefined2 __stdcall16far
FUN_1088_0000(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
                    /* Segment:    18
                       Offset:     000f1300
                       Length:     0dc8
                       Min Alloc:  0dc9
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if ((param_1 == param_2) &&
     (iVar1 = FUN_1080_0dae(param_1,param_2,(int)param_3,(int)((ulong)param_3 >> 0x10),(int)param_4,
                            (int)((ulong)param_4 >> 0x10)), iVar1 == 0)) {
    return 0;
  }
  return 1;
}


