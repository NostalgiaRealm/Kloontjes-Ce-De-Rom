
/* ==== FUN_15f8_d8aa @ 15f8:d8aa ==== 
 * signature: undefined __stdcall16far FUN_15f8_d8aa(long * param_1, undefined2 param_2)
 * body: 15f8:d8aa-15f8:d8f4
 */

void __stdcall16far FUN_15f8_d8aa(long *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  
  iVar2 = 0;
  iVar1 = FUN_1240_0000(param_1,param_2);
  if (-1 < iVar1 + -1) {
    do {
      plVar3 = (long *)FUN_15f8_d920(iVar2,(long *)CONCAT22(param_2,param_1));
      if (plVar3 != (long *)0x0) {
        FUN_15f8_da16(plVar3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar1 + -1);
  }
  FUN_1120_0780((long *)CONCAT22(param_2,param_1));
  return;
}


