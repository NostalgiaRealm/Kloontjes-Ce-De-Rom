
/* ==== FUN_10002470 @ 10002470 ==== 
 * signature: undefined __fastcall FUN_10002470(uint * param_1)
 * body: 10002470-1000249a
 */

void __fastcall FUN_10002470(uint *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_10002440(*param_1);
  *param_1 = uVar1;
  uVar1 = FUN_10002440(param_1[1]);
  param_1[1] = uVar1;
  uVar1 = FUN_10002440(param_1[2]);
  param_1[2] = uVar1;
  return;
}


