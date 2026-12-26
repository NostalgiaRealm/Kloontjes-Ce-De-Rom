
/* ==== FUN_100087e0 @ 100087e0 ==== 
 * signature: undefined4 __stdcall FUN_100087e0(int param_1, char * param_2)
 * body: 100087e0-10008829
 */

undefined4 FUN_100087e0(int param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 local_4;
  
  if ((*(int *)(param_1 + 0xc) == 0) &&
     (cVar2 = FUN_10008510(param_2,&local_4,(undefined4 *)0x0), cVar2 != '\0')) {
    return 0x8004002c;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  uVar3 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_2);
  return uVar3;
}


