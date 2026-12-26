
/* ==== FUN_1001f700 @ 1001f700 ==== 
 * signature: undefined __stdcall FUN_1001f700(uint * param_1)
 * body: 1001f700-1001f729
 */

void FUN_1001f700(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  uVar1 = FUN_1001f6d0(param_1[1]);
  *param_1 = uVar1;
  uVar2 = FUN_1001f6d0(uVar2);
  param_1[1] = uVar2;
  return;
}


