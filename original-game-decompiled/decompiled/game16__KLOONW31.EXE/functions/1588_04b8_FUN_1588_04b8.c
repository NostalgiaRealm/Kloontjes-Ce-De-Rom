
/* ==== FUN_1588_04b8 @ 1588:04b8 ==== 
 * signature: undefined __cdecl16far FUN_1588_04b8(int * param_1, int param_2, undefined4 * param_3)
 * body: 1588:04b8-1588:0561
 */

void __cdecl16far FUN_1588_04b8(int *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined2 uVar4;
  int local_10;
  undefined4 local_e;
  int local_8;
  
  if ((param_2 != 0 || param_1 != (int *)0x0) && (param_1[1] != 0 || *param_1 != 0)) {
    local_e = (int *)CONCAT22(param_1[1],(int *)*param_1);
    local_10 = 0x3fd;
    do {
      uVar4 = (undefined2)((ulong)local_e >> 0x10);
      local_8 = ((int *)local_e)[1];
      piVar3 = (int *)*local_e;
      if (local_8 != 0 || (int *)*local_e != (int *)0x0) {
        do {
          piVar1 = (int *)*piVar3;
          local_8 = piVar3[1];
          puVar2 = (undefined2 *)((int)*param_3 + 0x10);
          (*(code *)*puVar2)();
          piVar3 = piVar1;
        } while (local_8 != 0 || piVar1 != (int *)0x0);
      }
      local_e = (int *)CONCAT22(uVar4,(int *)local_e + 2);
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    puVar2 = (undefined2 *)((int)*param_3 + 0x10);
    (*(code *)*puVar2)();
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


