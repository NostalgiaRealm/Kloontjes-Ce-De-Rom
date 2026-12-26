
/* ==== FUN_1610_bfea @ 1610:bfea ==== 
 * signature: int __stdcall16far FUN_1610_bfea(int param_1, uint param_2, int * param_3, int param_4)
 * body: 1610:bfea-1610:c01c
 */

int __stdcall16far FUN_1610_bfea(int param_1,uint param_2,int *param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  lVar2 = FUN_1610_bfa2(param_3,param_4);
  if (lVar2 == CONCAT22(param_2,param_1)) {
    iVar4 = 0;
  }
  else if (((int)param_2 < 1) && (((int)param_2 < 0 || (param_1 == 0)))) {
    iVar4 = -0x32;
  }
  else if ((param_3 == (int *)0x0) && (param_4 == 0)) {
    iVar4 = -0x32;
  }
  else {
    piVar5 = (int *)CONCAT22(param_4,param_3);
    iVar4 = 0;
    uVar3 = 1;
    uVar1 = FUN_1008_0f18();
    iVar4 = FUN_1618_0ca8(uVar1,param_2,uVar3,iVar4,piVar5);
  }
  return iVar4;
}


