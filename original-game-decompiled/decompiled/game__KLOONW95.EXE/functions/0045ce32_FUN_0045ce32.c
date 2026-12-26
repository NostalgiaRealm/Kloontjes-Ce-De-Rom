
/* ==== FUN_0045ce32 @ 0045ce32 ==== 
 * signature: undefined4 __stdcall FUN_0045ce32(undefined4 * param_1, int param_2, int param_3)
 * body: 0045ce32-0045ce64
 */

undefined4 FUN_0045ce32(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int local_8;
  
  uVar2 = 0xffffffff;
  piVar1 = (int *)FUN_00426c6e(param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_00422619(piVar1,param_3,param_2,&local_8);
  }
  return uVar2;
}


