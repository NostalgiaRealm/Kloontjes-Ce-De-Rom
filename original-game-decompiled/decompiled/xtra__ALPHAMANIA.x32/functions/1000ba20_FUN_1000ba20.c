
/* ==== FUN_1000ba20 @ 1000ba20 ==== 
 * signature: int __stdcall FUN_1000ba20(int * param_1, int * param_2, void * param_3)
 * body: 1000ba20-1000ba92
 */

int FUN_1000ba20(int *param_1,int *param_2,void *param_3)

{
  int *piVar1;
  int local_8;
  undefined4 local_4;
  
  local_8 = 0;
  for (; param_2 != (int *)0x0; param_2 = (int *)param_2[6]) {
    piVar1 = FUN_1000bfd0(param_1,param_2 + 10);
    if (local_8 == 0) {
      local_8 = FUN_1000bef0(param_1,param_2,piVar1,local_4);
    }
    if (piVar1 != (int *)0x0) {
      FUN_1001fd20(param_3,piVar1);
    }
  }
  return local_8;
}


