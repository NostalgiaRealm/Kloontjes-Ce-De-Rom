
/* ==== FUN_1588_06e4 @ 1588:06e4 ==== 
 * signature: undefined2 __cdecl16far FUN_1588_06e4(int * param_1, undefined2 param_2, undefined * param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1588:06e4-1588:0772;1588:0774-1588:077a
 */

undefined2 __cdecl16far
FUN_1588_06e4(int *param_1,undefined2 param_2,undefined *param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  bool bVar4;
  long lVar5;
  undefined4 local_12;
  int local_e;
  int local_c;
  int local_4;
  
  local_12 = (int *)CONCAT22(param_2,param_1);
  local_e = 0x3fd;
  local_c = 0;
  do {
    uVar3 = (undefined2)((ulong)local_12 >> 0x10);
    local_4 = ((int *)local_12)[1];
    piVar2 = (int *)*local_12;
    if (local_4 != 0 || (int *)*local_12 != (int *)0x0) {
      do {
        lVar5 = (*(code *)param_3)();
        if (lVar5 != 0) {
          return (int)lVar5;
        }
        piVar1 = piVar2;
        local_4 = piVar2[1];
        piVar2 = (int *)*piVar1;
      } while (local_4 != 0 || (int *)*piVar1 != (int *)0x0);
    }
    local_12 = (int *)CONCAT22(uVar3,(int *)local_12 + 2);
    bVar4 = local_e == 0;
    local_e = local_e + -1;
    local_c = local_c - (uint)bVar4;
  } while (local_c != 0 || local_e != 0);
  return 0;
}


