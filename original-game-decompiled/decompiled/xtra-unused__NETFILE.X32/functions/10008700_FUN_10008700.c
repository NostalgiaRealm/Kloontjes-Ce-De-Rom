
/* ==== FUN_10008700 @ 10008700 ==== 
 * signature: undefined4 __stdcall FUN_10008700(int param_1, int param_2, undefined4 * param_3, uint param_4, char * param_5)
 * body: 10008700-100087b0
 */

undefined4 FUN_10008700(int param_1,int param_2,undefined4 *param_3,uint param_4,char *param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int local_4;
  
  if ((*(int *)(param_1 + 0xc) != 0) ||
     (cVar2 = FUN_10008510(param_5,&local_4,(undefined4 *)0x0), cVar2 == '\0')) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    uVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,param_2,param_3,param_4,param_5);
    return uVar3;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return 0x8004002c;
  }
  if (param_2 == 3) {
    if (param_4 < 4) {
      return 0x8004002d;
    }
    if (local_4 != 6) {
      return 0x8004002c;
    }
    uVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,*param_3);
    return uVar3;
  }
  return 0x8004002b;
}


