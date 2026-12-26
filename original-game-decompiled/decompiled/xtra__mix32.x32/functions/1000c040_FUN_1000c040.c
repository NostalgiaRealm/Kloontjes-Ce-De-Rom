
/* ==== FUN_1000c040 @ 1000c040 ==== 
 * signature: int * __stdcall FUN_1000c040(int * param_1)
 * body: 1000c040-1000c07d
 */

int * FUN_1000c040(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_4 [4];
  
  piVar2 = (int *)0x1;
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,1,local_4,4,PTR_s__rt___AgentRegDict___1001c184);
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  if (piVar2 == (int *)0x0) {
    piVar2 = param_1;
  }
  return piVar2;
}


