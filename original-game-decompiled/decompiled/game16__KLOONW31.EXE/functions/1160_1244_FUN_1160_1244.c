
/* ==== FUN_1160_1244 @ 1160:1244 ==== 
 * signature: undefined __stdcall16far FUN_1160_1244(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4, char param_5)
 * body: 1160:1244-1160:12a7
 */

void __stdcall16far
FUN_1160_1244(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,char param_5)

{
  int local_a;
  int local_6;
  
  if (param_5 == '\0') {
    local_6 = param_3[2];
    local_a = *param_3;
  }
  FUN_1148_1bf2(0xc,(undefined1 *)
                    CONCAT13((char)((uint)param_4 >> 8),CONCAT12((char)param_4,param_3)));
  if (param_5 != '\0') {
    local_6 = param_3[2];
    local_a = *param_3;
  }
  FUN_1610_518a((int *)CONCAT22(param_4,(int *)((int)param_3 + local_a + local_6)),param_5);
  return;
}


