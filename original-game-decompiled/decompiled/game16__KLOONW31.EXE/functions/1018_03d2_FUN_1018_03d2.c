
/* ==== FUN_1018_03d2 @ 1018:03d2 ==== 
 * signature: undefined __stdcall16far FUN_1018_03d2(undefined4 * param_1, undefined2 param_2, char * param_3)
 * body: 1018:03d2-1018:0424
 */

void __stdcall16far FUN_1018_03d2(undefined4 *param_1,undefined2 param_2,char *param_3)

{
  if (*param_3 != '\0') {
    FUN_15e0_e8fc((int)param_1[1],(int)((ulong)param_1[1] >> 0x10),(int)*param_1,
                  (uint *)((ulong)*param_1 >> 0x10));
    return;
  }
  FUN_1608_6fbe((int)*param_1,(uint *)((ulong)*param_1 >> 0x10));
  if (*(char *)0x784e != '\0') {
    FUN_1018_0392(param_1[1]);
  }
  return;
}


