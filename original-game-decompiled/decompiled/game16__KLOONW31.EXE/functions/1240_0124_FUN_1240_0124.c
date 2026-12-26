
/* ==== FUN_1240_0124 @ 1240:0124 ==== 
 * signature: undefined __stdcall16far FUN_1240_0124(undefined4 * param_1, int param_2)
 * body: 1240:0124-1240:0148
 */

void __stdcall16far FUN_1240_0124(undefined4 *param_1,int param_2)

{
  undefined2 unaff_SS;
  byte local_108 [262];
  
  FUN_10f0_0000((byte *)CONCAT22(unaff_SS,local_108),param_2);
  FUN_10b0_0ee6((byte *)CONCAT22(unaff_SS,local_108),(undefined4 *)param_1,
                (int)((ulong)param_1 >> 0x10));
  return;
}


