
/* ==== FUN_00422069 @ 00422069 ==== 
 * signature: int __stdcall FUN_00422069(undefined4 * param_1, int param_2, int param_3)
 * body: 00422069-004220c0
 */

int FUN_00422069(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int local_c;
  uint local_8;
  
  if (param_1[1] == 0) {
    iVar2 = param_3;
    if (param_1[2] == 0) {
      iVar2 = -1;
      if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
        iVar2 = FUN_0045ce32((undefined4 *)*param_1,param_2,param_3);
      }
    }
  }
  else {
    uVar1 = FUN_00421fea((int)param_1,param_2,&local_c,&local_8);
    iVar2 = param_2;
    if ((short)uVar1 != 0) {
      iVar2 = -1;
    }
  }
  return iVar2;
}


