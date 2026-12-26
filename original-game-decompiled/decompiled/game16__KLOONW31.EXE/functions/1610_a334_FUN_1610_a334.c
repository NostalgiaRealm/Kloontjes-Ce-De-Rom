
/* ==== FUN_1610_a334 @ 1610:a334 ==== 
 * signature: long __stdcall16far FUN_1610_a334(long param_1, long param_2, long param_3, int param_4, undefined2 param_5)
 * body: 1610:a334-1610:a3de;1610:a3e0-1610:a3ea;1610:a3ec-1610:a3f4
 */

long __stdcall16far
FUN_1610_a334(long param_1,long param_2,long param_3,int param_4,undefined2 param_5)

{
  long local_a;
  long local_6;
  
  if ((((param_2 != 0) && (param_1 != 0)) && (local_a = 0, -1 < param_3)) &&
     ((0xffff < param_3 || ((int)param_3 != 0)))) {
    do {
      local_6 = 0;
      if ((-1 < param_1) && ((0xffff < param_1 || ((int)param_1 != 0)))) {
        do {
          if (*(char *)((int)local_6 + (int)local_a + param_4) !=
              *(char *)((int)local_6 + (int)param_2)) break;
          local_6 = local_6 + 1;
        } while (local_6 < param_1);
      }
      if (param_1 <= local_6) {
        return local_a;
      }
      local_a = local_a + 1;
    } while (local_a < param_3);
  }
  return -1;
}


