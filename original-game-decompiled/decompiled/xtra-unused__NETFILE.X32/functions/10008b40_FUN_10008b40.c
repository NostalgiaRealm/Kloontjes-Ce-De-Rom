
/* ==== FUN_10008b40 @ 10008b40 ==== 
 * signature: undefined4 __stdcall FUN_10008b40(int param_1, char * param_2)
 * body: 10008b40-10008b78
 */

undefined4 FUN_10008b40(int param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 local_4;
  
  cVar2 = FUN_10008510(param_2,(undefined4 *)0x0,&local_4);
  if (cVar2 == '\0') {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    local_4 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_2);
  }
  return local_4;
}


