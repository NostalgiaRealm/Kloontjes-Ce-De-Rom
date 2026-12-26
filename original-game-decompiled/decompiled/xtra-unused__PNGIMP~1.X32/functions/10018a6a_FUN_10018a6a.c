
/* ==== FUN_10018a6a @ 10018a6a ==== 
 * signature: int * __cdecl FUN_10018a6a(int param_1, int param_2, int param_3)
 * body: 10018a6a-10018b24
 */

int * __cdecl FUN_10018a6a(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x3c);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,param_3);
    piVar1[9] = iVar2;
    if (piVar1[9] == 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[10] = piVar1[9] + param_3;
      piVar1[0xd] = param_2;
      *piVar1 = 0;
      FUN_10018970(piVar1,param_1,piVar1 + 0xe);
    }
  }
  return piVar1;
}


