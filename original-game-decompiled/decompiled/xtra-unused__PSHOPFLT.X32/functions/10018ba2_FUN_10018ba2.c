
/* ==== FUN_10018ba2 @ 10018ba2 ==== 
 * signature: undefined4 * __cdecl FUN_10018ba2(int param_1, int param_2)
 * body: 10018ba2-10018bf1
 */

undefined4 * __cdecl FUN_10018ba2(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_10015a17(9);
  puVar1 = (undefined4 *)FUN_10018465(param_2 * param_1);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar3 = (undefined4 *)((param_2 * param_1 + 3U & 0xfffffffc) + (int)puVar1), puVar1 < puVar3)
     ) {
    uVar2 = (uint)((int)puVar3 + (3 - (int)puVar1)) >> 2;
    puVar3 = puVar1;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  FUN_10015a7f(9);
  return puVar1;
}


