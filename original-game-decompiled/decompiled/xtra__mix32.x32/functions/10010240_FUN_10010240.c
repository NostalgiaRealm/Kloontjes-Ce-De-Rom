
/* ==== FUN_10010240 @ 10010240 ==== 
 * signature: int __stdcall FUN_10010240(int param_1, undefined4 param_2, undefined4 param_3, int * param_4, short * param_5)
 * body: 10010240-100102cb
 */

int FUN_10010240(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,short *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_100 [256];
  
  piVar1 = (int *)FUN_1000c980(*(int *)(param_1 + 4));
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbfffe;
  }
  else {
    FUN_1000f720(param_2,local_100);
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,local_100,param_3,param_4,param_5);
    if (-1 < iVar2) {
      iVar3 = FUN_1000fa60(*param_4,param_5);
      *param_4 = iVar3;
      iVar2 = 0;
      if (iVar3 == 0) {
        iVar2 = -0x7ffbffff;
      }
    }
  }
  return iVar2;
}


