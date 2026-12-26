
/* ==== FUN_0045034b @ 0045034b ==== 
 * signature: uint __stdcall FUN_0045034b(undefined4 param_1, uint * param_2)
 * body: 0045034b-00450361
 */

uint FUN_0045034b(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_2 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_005038de(param_2);
  }
  return uVar1;
}


