
/* ==== FUN_10028d41 @ 10028d41 ==== 
 * signature: undefined4 __cdecl FUN_10028d41(undefined4 * param_1, uint param_2)
 * body: 10028d41-10028d67
 */

undefined4 __cdecl FUN_10028d41(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (((uint)param_1 & 3) != 0)) || ((param_2 & 3) != 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_10028d71(param_1,param_2);
  }
  return uVar1;
}


