
/* ==== FUN_15e0_685c @ 15e0:685c ==== 
 * signature: bool __stdcall16far FUN_15e0_685c(long * param_1, undefined2 param_2)
 * body: 15e0:685c-15e0:6884
 */

bool __stdcall16far FUN_15e0_685c(long *param_1,undefined2 param_2)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = FUN_15e0_682c((long *)CONCAT22(param_2,param_1));
  if (cVar1 != '\0') {
    bVar2 = FUN_10c8_0000(param_1,param_2);
    return bVar2;
  }
  return false;
}


