
/* ==== FUN_10020240 @ 10020240 ==== 
 * signature: undefined4 __fastcall FUN_10020240(undefined4 * param_1)
 * body: 10020240-1002025f
 */

undefined4 __fastcall FUN_10020240(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1[0x1f] + 0x14))
                    ((int *)param_1[0x1f],DAT_100355e8,param_1 + 0x22);
  *param_1 = uVar1;
  return 0;
}


