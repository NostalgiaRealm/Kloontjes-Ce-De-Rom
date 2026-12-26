
/* ==== FUN_100084e0 @ 100084e0 ==== 
 * signature: int __stdcall FUN_100084e0(int param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 100084e0-1000856b
 */

int FUN_100084e0(int param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  LONG LVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x110) == -1) {
    return -0x7ffbffb0;
  }
  LVar1 = _llseek(*(int *)(param_1 + 0x110),0,1);
  if (LVar1 == -1) {
    return -0x7ffbffad;
  }
  iVar2 = FUN_10008430(param_1,param_2,param_3,param_4);
  LVar1 = _llseek(*(HFILE *)(param_1 + 0x110),LVar1,0);
  if (LVar1 == -1) {
    return -0x7ffbffad;
  }
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}


