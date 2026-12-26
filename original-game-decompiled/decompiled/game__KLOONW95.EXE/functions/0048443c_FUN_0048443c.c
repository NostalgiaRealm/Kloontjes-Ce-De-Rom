
/* ==== FUN_0048443c @ 0048443c ==== 
 * signature: undefined4 __stdcall FUN_0048443c(undefined4 param_1, int * param_2, uint * param_3)
 * body: 0048443c-0048446f
 */

undefined4 FUN_0048443c(undefined4 param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = FUN_00455b0b(param_2);
  *param_3 = uVar1;
  if (uVar1 == 0) {
    uVar2 = FUN_00455817(0x800407dc,param_2);
  }
  FUN_00483f8d();
  return uVar2;
}


