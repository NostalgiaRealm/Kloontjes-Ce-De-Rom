
/* ==== FUN_004908bc @ 004908bc ==== 
 * signature: uint __stdcall FUN_004908bc(undefined4 param_1, int param_2, short param_3)
 * body: 004908bc-004908f8
 */

uint FUN_004908bc(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 local_2;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00490887(param_2,param_3);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0048fe45((short)DAT_005295a8,iVar1,0,&local_2);
    }
  }
  return uVar2;
}


