
/* ==== FUN_1608_f3da @ 1608:f3da ==== 
 * signature: long * __stdcall16far FUN_1608_f3da(long param_1, int * param_2, undefined2 param_3)
 * body: 1608:f3da-1608:f459
 */

long * __stdcall16far FUN_1608_f3da(long param_1,int *param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  undefined4 uVar4;
  undefined4 local_12;
  long local_6;
  
  plVar2 = (long *)0x0;
  local_12 = (int *)CONCAT22(param_3,param_2);
  uVar4 = FUN_1068_03d0((int *)CONCAT22(param_3,param_2));
  local_6 = CONCAT22((int)((ulong)uVar4 >> 0x10) - (uint)((uint)uVar4 < 6),(uint)uVar4 - 6) / 0xbf2;
  plVar3 = plVar2;
  if ((-1 < local_6) &&
     ((plVar1 = (long *)(*local_12 + 6), 0xffff < local_6 || ((int)local_6 != 0)))) {
    do {
      plVar3 = plVar1;
      if (param_1 <= *plVar3) {
        return plVar2;
      }
      local_6 = local_6 + -1;
      plVar1 = (long *)((int)plVar3 + 0xbf2);
      plVar2 = plVar3;
    } while (0 < local_6);
  }
  return plVar3;
}


