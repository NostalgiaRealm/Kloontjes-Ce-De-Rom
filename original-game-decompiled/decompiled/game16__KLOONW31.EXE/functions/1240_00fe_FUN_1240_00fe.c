
/* ==== FUN_1240_00fe @ 1240:00fe ==== 
 * signature: undefined __stdcall16far FUN_1240_00fe(undefined4 * param_1, int param_2)
 * body: 1240:00fe-1240:0122
 */

void __stdcall16far FUN_1240_00fe(undefined4 *param_1,int param_2)

{
  undefined2 unaff_SS;
  byte local_108 [262];
  
  FUN_10f0_0052((byte *)CONCAT22(unaff_SS,local_108),param_2);
  FUN_10b0_0ee6((byte *)CONCAT22(unaff_SS,local_108),(undefined4 *)param_1,
                (int)((ulong)param_1 >> 0x10));
  return;
}


