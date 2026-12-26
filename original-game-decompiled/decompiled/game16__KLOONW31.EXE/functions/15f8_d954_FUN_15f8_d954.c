
/* ==== FUN_15f8_d954 @ 15f8:d954 ==== 
 * signature: undefined4 * __stdcall16far FUN_15f8_d954(int param_1, undefined4 * param_2)
 * body: 15f8:d954-15f8:d996;15f8:d998-15f8:d9a2;15f8:d9a4-15f8:d9ac
 */

undefined4 * __stdcall16far FUN_15f8_d954(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  iVar1 = FUN_1240_0000((undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
  if (-1 < iVar1 + -1) {
    do {
      puVar3 = (undefined4 *)FUN_15f8_d920(iVar2,param_2);
      if ((puVar3 != (undefined4 *)0x0) && (*(int *)((int)*puVar3 + 8) == param_1)) {
        return puVar3;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar1 + -1);
  }
  return (undefined4 *)0x0;
}


