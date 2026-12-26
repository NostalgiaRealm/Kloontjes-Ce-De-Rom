
/* ==== FUN_1608_aed4 @ 1608:aed4 ==== 
 * signature: undefined __stdcall16far FUN_1608_aed4(undefined4 param_1, undefined4 param_2)
 * body: 1608:aed4-1608:aef8
 */

void __stdcall16far FUN_1608_aed4(undefined4 param_1,undefined4 param_2)

{
  long lVar1;
  undefined2 uVar2;
  
  lVar1 = *(long *)((int)param_2 + 6);
  while( true ) {
    uVar2 = (undefined2)((ulong)param_2 >> 0x10);
    if (lVar1 == 0) break;
    param_2 = *(undefined4 *)((int)param_2 + 6);
    lVar1 = *(long *)((int)param_2 + 6);
  }
  *(undefined4 *)((int)param_2 + 6) = param_1;
  return;
}


