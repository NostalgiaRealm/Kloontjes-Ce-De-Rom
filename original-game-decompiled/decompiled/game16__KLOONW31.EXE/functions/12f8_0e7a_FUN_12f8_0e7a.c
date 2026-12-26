
/* ==== FUN_12f8_0e7a @ 12f8:0e7a ==== 
 * signature: undefined __stdcall16far FUN_12f8_0e7a(undefined4 param_1)
 * body: 12f8:0e7a-12f8:0ec8
 */

void __stdcall16far FUN_12f8_0e7a(undefined4 param_1)

{
  long *plVar1;
  int iVar2;
  int *piVar3;
  long *plVar4;
  undefined2 uVar5;
  int local_8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  plVar4 = (long *)*(int *)((int)param_1 + 0x8c);
  local_8 = *(int *)((int)param_1 + 0x8e);
  if (local_8 != 0 || plVar4 != (long *)0x0) {
    do {
      piVar3 = (int *)*plVar4;
      plVar1 = (long *)*piVar3;
      iVar2 = ((int *)piVar3)[1];
      FUN_12f8_0864((long *)CONCAT22(local_8,plVar4));
      plVar4 = plVar1;
      local_8 = iVar2;
    } while (iVar2 != 0 || plVar1 != (long *)0x0);
  }
  return;
}


