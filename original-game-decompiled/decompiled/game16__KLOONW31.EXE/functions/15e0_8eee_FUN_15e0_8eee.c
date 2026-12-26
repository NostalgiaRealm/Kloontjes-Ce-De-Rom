
/* ==== FUN_15e0_8eee @ 15e0:8eee ==== 
 * signature: undefined __stdcall16far FUN_15e0_8eee(int param_1, long param_2, int param_3, undefined2 * param_4)
 * body: 15e0:8eee-15e0:8f36;15e0:8f38-15e0:8f7f
 */

void __stdcall16far FUN_15e0_8eee(int param_1,long param_2,int param_3,undefined2 *param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = *(long *)((int)*DAT_1628_0bea +
                    *(int *)(param_3 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168 +
                   -0x144);
  if (lVar1 == 0) {
    FUN_1488_0de0(param_2,0x4c637478,(undefined2 *)param_4,param_4._2_2_);
    return;
  }
  lVar3 = FUN_1078_06d2(param_2,0x4c637478,param_4);
  if (lVar3 != -1) {
    iVar2 = FUN_1510_02a6(param_1,lVar3,(long)param_4,lVar1);
    *(int *)0x4656 = iVar2;
  }
  return;
}


