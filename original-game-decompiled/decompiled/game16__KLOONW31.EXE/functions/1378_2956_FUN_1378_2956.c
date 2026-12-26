
/* ==== FUN_1378_2956 @ 1378:2956 ==== 
 * signature: undefined __stdcall16far FUN_1378_2956(undefined4 * param_1)
 * body: 1378:2956-1378:298a
 */

void __stdcall16far FUN_1378_2956(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1090_053a((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x10);
    **(undefined2 **)*(undefined4 *)((int)uVar1 + 4) = 0;
  }
  return;
}


