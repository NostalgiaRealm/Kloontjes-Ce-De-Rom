
/* ==== FUN_00427a43 @ 00427a43 ==== 
 * signature: short __stdcall FUN_00427a43(int param_1, uint * param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 00427a43-00427abe
 */

short FUN_00427a43(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  short sVar1;
  int iVar2;
  uint local_c;
  
  iVar2 = FUN_00427990(param_1,param_2);
  if (param_2 != (uint *)0x0) {
    local_c = FUN_005038de(param_2);
  }
  sVar1 = FUN_004278bd(param_1,param_3,iVar2,param_5);
  if ((sVar1 == 0) && (iVar2 != 0)) {
    if (param_2 == (uint *)0x0) {
      return 0;
    }
    sVar1 = FUN_00427966(param_1,local_c,param_4,param_5 + 8);
  }
  if (param_2 != (uint *)0x0) {
    FUN_00503904(param_2);
  }
  return sVar1;
}


