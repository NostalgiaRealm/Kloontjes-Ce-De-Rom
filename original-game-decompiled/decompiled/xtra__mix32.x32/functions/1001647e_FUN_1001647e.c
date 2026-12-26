
/* ==== FUN_1001647e @ 1001647e ==== 
 * signature: undefined4 * __cdecl FUN_1001647e(int param_1, int param_2)
 * body: 1001647e-100164cd
 */

undefined4 * __cdecl FUN_1001647e(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_10012d81(9);
  puVar1 = (undefined4 *)FUN_1001230a(param_2 * param_1);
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
  FUN_10012de9(9);
  return puVar1;
}


