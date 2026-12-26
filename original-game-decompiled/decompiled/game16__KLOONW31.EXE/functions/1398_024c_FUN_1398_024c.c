
/* ==== FUN_1398_024c @ 1398:024c ==== 
 * signature: undefined4 __stdcall16far FUN_1398_024c(undefined4 param_1)
 * body: 1398:024c-1398:02d6
 */

undefined4 __stdcall16far FUN_1398_024c(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 local_12;
  undefined4 *local_e;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)((int)param_1 + 0x118) + 0x44);
  lVar3 = (*(code *)*puVar1)();
  if (lVar3 == 0) {
    puVar1 = (undefined2 *)((int)*local_e + 0x14);
    lVar3 = (*(code *)*puVar1)();
    puVar1 = (undefined2 *)((int)*local_e + 8);
    (*(code *)*puVar1)();
  }
  if (lVar3 != 0) {
    local_12 = 0x7fffffff;
  }
  return local_12;
}


