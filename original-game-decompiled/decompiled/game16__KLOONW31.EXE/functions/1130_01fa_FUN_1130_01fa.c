
/* ==== FUN_1130_01fa @ 1130:01fa ==== 
 * signature: int * __stdcall16far FUN_1130_01fa(uint param_1, ulong param_2)
 * body: 1130:01fa-1130:02be
 */

int * __stdcall16far FUN_1130_01fa(uint param_1,ulong param_2)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  undefined2 local_4;
  
  if (DAT_1628_0b66 <= param_2) {
    piVar3 = (int *)FUN_1130_012e(param_1,param_2,1);
    return piVar3;
  }
  local_4 = DAT_1628_00f4._2_2_;
  plVar2 = (long *)DAT_1628_00f4;
  if (DAT_1628_00f4._2_2_ != 0 || (long *)DAT_1628_00f4 != (long *)0x0) {
    do {
      if (*(int *)((int)plVar2 + 10) == 2) {
        piVar3 = FUN_1130_0000((int)param_2,(long *)CONCAT22(local_4,plVar2));
        if ((int)((ulong)piVar3 >> 0x10) != 0 || (int *)piVar3 != (int *)0x0) {
          if ((plVar2 != (long *)DAT_1628_00f4) || (local_4 != DAT_1628_00f4._2_2_)) {
            FUN_1130_00e6(plVar2,local_4);
            FUN_1130_00a6(plVar2,local_4);
          }
          return piVar3;
        }
      }
      plVar1 = plVar2;
      local_4 = *(int *)((int)plVar2 + 2);
      plVar2 = *(long **)plVar1;
    } while (local_4 != 0 || *(long **)plVar1 != (long *)0x0);
  }
  lVar4 = FUN_1130_012e(param_1,0x1000,2);
  if (lVar4 != 0) {
    piVar3 = FUN_1130_0000((int)param_2,CONCAT22((int)((ulong)lVar4 >> 0x10),0x10));
    return piVar3;
  }
  return (int *)0x0;
}


