
/* ==== FUN_00422694 @ 00422694 ==== 
 * signature: uint __stdcall FUN_00422694(int * param_1, int param_2)
 * body: 00422694-004226d1
 */

uint FUN_00422694(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (*(int *)(*param_1 + 8) - param_2) + -1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 0x10;
    FID_conflict__memcpy((void *)(iVar1 + 0x10),(void *)(iVar1 + 0x20),iVar3 * 0x10);
  }
  piVar2 = (int *)(*param_1 + 8);
  *piVar2 = *piVar2 + -1;
  return (uint)piVar2 & 0xffff0000;
}


