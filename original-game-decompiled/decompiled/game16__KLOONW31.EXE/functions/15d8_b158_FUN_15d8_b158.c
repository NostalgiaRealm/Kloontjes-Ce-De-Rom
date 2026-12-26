
/* ==== FUN_15d8_b158 @ 15d8:b158 ==== 
 * signature: undefined __stdcall16far FUN_15d8_b158(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15d8:b158-15d8:b197
 */

void __stdcall16far FUN_15d8_b158(long param_1,undefined4 *param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar3 = (int)*param_2;
  plVar2 = (long *)*(undefined2 *)(iVar3 + 0x14);
  iVar3 = *(int *)(iVar3 + 0x16);
  if (iVar3 != 0 || plVar2 != (long *)0x0) {
    do {
      if (param_1 <= *plVar2) {
        *plVar2 = *plVar2 + -1;
      }
      plVar1 = plVar2 + 1;
      iVar3 = (int)((ulong)*plVar1 >> 0x10);
      plVar2 = (long *)(long *)*plVar1;
    } while (iVar3 != 0 || plVar2 != (long *)0x0);
  }
  return;
}


