
/* ==== FUN_1000c080 @ 1000c080 ==== 
 * signature: undefined __stdcall FUN_1000c080(int * param_1, int * param_2)
 * body: 1000c080-1000c0a9
 */

void FUN_1000c080(int *param_1,int *param_2)

{
  if (param_2 == param_1) {
    param_2 = (int *)0x0;
  }
  (**(code **)(*param_1 + 0x18))(param_1,1,&param_2,4,PTR_s__rt___AgentRegDict___1001c184);
  return;
}


